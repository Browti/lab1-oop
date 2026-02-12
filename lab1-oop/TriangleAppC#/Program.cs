using System;

namespace TriangleApp
{
    class Program
    {
        static void Main(string[] args)
        {
            Console.WriteLine("Введіть координати трикутника");

            Console.Write("x1 = ");
            double x1 = double.Parse(Console.ReadLine());

            Console.Write("y1 = ");
            double y1 = double.Parse(Console.ReadLine());

            Console.Write("x2 = ");
            double x2 = double.Parse(Console.ReadLine());

            Console.Write("y2 = ");
            double y2 = double.Parse(Console.ReadLine());

            Console.Write("x3 = ");
            double x3 = double.Parse(Console.ReadLine());

            Console.Write("y3 = ");
            double y3 = double.Parse(Console.ReadLine());

            Triangle triangle = new Triangle(x1, y1, x2, y2, x3, y3);

            Console.WriteLine($"Периметр: {triangle.GetPerimeter()}");
            Console.WriteLine($"Площа: {triangle.GetArea()}");
        }
    }
}
