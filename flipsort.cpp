#include <iostream>

int find_swap_count(int a[], int n)
{
   int swap_count = 0;

   while(true)
   {
       bool changed = false;

       for(int i = 0; i < n; i++)
       {
           if(a[i] > a[i+1] && i != n - 1)
           {
               int temp = a[i];
               a[i] = a[i+1];
               a[i+1] = temp;
               changed = true;
               swap_count++;
           }
       }

       if(!changed)
       {
           break;
       }
   }

   return swap_count;
}

int main()
{
   int members[1000], case_swaps[10000];
   int num_count, index = 0;

   while (std::cin >> num_count)
   {
       for (int i = 0; i < num_count; i++)
       {
           std::cin >> members[i];
       }
       
       case_swaps[index] = find_swap_count(members, num_count);
       index++;
   }
   for (int i = 0; i < index; i++)
   {
       std::cout << "Minimum exchange operations : " << case_swaps[i] << std::endl;
   }
}