string[] mbti =
{
    "ISTJ",
    "ISFJ",
    "INFJ",
    "INTJ",
    "ISTP",
    "ISFP",
    "INFP",
    "INTP",
    "ESTP",
    "ESFP",
    "ENFP",
    "ENTP",
    "ESTJ",
    "ESFJ",
    "ENFJ",
    "ENTJ",
};
Dictionary<string, int> indexes = mbti.Select((s, i) => (s, i))
    .ToDictionary(t => t.s, t => t.i);

int len = mbti.Length;
int[,] diff = new int[len, len];
for (int i = 0; i < len; i++)
{
    for (int j = 0; j < len; j++)
    {
        diff[i, j] = 
            (mbti[i][0] != mbti[j][0] ? 1 : 0) +
            (mbti[i][1] != mbti[j][1] ? 1 : 0) +
            (mbti[i][2] != mbti[j][2] ? 1 : 0) +
            (mbti[i][3] != mbti[j][3] ? 1 : 0);
    }
}

int t = int.Parse(Console.ReadLine()!);
while (t-- > 0)
{
    int n = int.Parse(Console.ReadLine()!);
    string[] list = Console.ReadLine()!.Split();
    int[] counts = new int[len];
    for (int i = 0; i < n; i++)
        counts[indexes[list[i]]]++;

    int min = int.MaxValue;
    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < len; j++)
        {
            for (int k = 0; k < len; k++)
            {
                if (i == j && j == k && counts[i] >= 3)
                    min = 0;

                if (i == j && j != k && k != i && counts[i] == 2 && counts[k] >= 1)
                    if (min > diff[i, k] * 2)
                        min = diff[i, k] * 2;

                if (j == k && k != i && i != j && counts[j] == 2 && counts[i] >= 1)
                    if (min > diff[j, i] * 2)
                        min = diff[j, i] * 2;

                if (k == i && i != j && j != k && counts[k] == 2 && counts[j] >= 1)
                    if (min > diff[k, j] * 2)
                        min = diff[k, j] * 2;

                if (i != j && j != k && i != k && counts[i] >= 1 && counts[j] >= 1 && counts[k] >= 1)
                    if (min > diff[i, j] + diff[j, k] + diff[k, i])
                        min = diff[i, j] + diff[j, k] + diff[k, i];
            }
        }
    }

    Console.WriteLine(min);
}