#include <iostream>
#include <vector>
#include <algorithm>

float calculate_unsortedness(std::vector<char> dna)
{
   float unsortedness = 0.0;

   for (int i = 0; i < dna.size() - 1; i++)
   {
       for (int j = i + 1; j < dna.size(); j++)
       {
           if (dna[i] > dna[j])
           {
               unsortedness++;
           }
       }
   }

   return unsortedness;
}

int main()
{
   int M, m, n, index = 0;
   float unsortedness;
   char ch;
   std::vector<std::pair<float, std::vector<char>>> dna_list;
   std::vector<char> dna;

   std::cin >> M;

   for (int i = 0; i < M; i++)
   {
       if (i > 0)
       {
           std::cout << std::endl;
       }

       std::cin >> n >> m;

       for (int j = 0; j < m; j++)
       {
           for (int k = 0; k < n; k++)
           {
               std::cin >> ch;
               dna.push_back(ch);
           }

           unsortedness = calculate_unsortedness(dna);
           
           if (!dna_list.empty())
           {
               while (true)
               {
                   if (dna_list[index].first == unsortedness)
                   {
                       unsortedness += 0.001;
                   }
                   if (index == dna_list.size() - 1)
                   {
                       index = 0;
                       break;
                   }
                   else
                   {
                       index++;
                   }
               }
           }

           dna_list.emplace_back(unsortedness, dna);
           dna.clear();
       }

       std::sort(dna_list.begin(), dna_list.end());

       for (const std::pair<float, std::vector<char>>& member: dna_list)
       {
           for (char letter: member.second)
           {
               std::cout << letter;
           }
           std::cout << std::endl;
       }
       
       dna_list.clear();
   }
}