int m = int.Parse(Console.ReadLine()!.Split()[0]);
int[] a = Array.ConvertAll(Console.ReadLine()!.Split(), int.Parse);
for (int i = 0; i < m; i++)
{
    Console.WriteLine($"? {i + 1} {i + 1}");
    a[i] = int.Parse(Console.ReadLine()!) % a[i] + 1;
}
Console.WriteLine($"! {string.Join(' ', a)}");