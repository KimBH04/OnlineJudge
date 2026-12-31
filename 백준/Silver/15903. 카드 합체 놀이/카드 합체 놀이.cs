var inputs = Console.ReadLine()!.Split();
int n = int.Parse(inputs[0]),
    m = int.Parse(inputs[1]);

PriorityQueue<long, long> pq = new(Console.ReadLine()!.Split().Select(s => (long.Parse(s), long.Parse(s))));
while (m-- > 0)
{
    var (a, b) = (pq.Dequeue(), pq.Dequeue());
    pq.Enqueue(a + b, a + b);
    pq.Enqueue(a + b, a + b);
}
Console.WriteLine(Enumerable.Range(0, pq.Count).Sum(_ => pq.Dequeue()));