string[] inputs = Console.ReadLine()!.Split();
int n = int.Parse(inputs[0]),
    l = int.Parse(inputs[1]);

for (int i = l; i <= 100; i++)
{
    int s = Enumerable.Range(0, i).Sum();
    for (int j = 0; s <= n; j++)
    {
        if (s == n)
        {
            Console.WriteLine(string.Join(' ', Enumerable.Range(j, i)));
            return;
        }

        s += i;
    }
}

Console.WriteLine(-1);