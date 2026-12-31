#include <string>
#include <unordered_map>

std::string DNAStrand(const std::string& dna)
{
  // Unordered map initializing
  std::unordered_map<char, char> complement = {
        {'A', 'T'},
        {'T', 'A'},
        {'C', 'G'},
        {'G', 'C'}
  };
  
  // Initialize the result string
  std::string result;
  
  // Make memory size of the DNA in the string
  result.reserve(dna.length());
  
  // For loop for nucleotide DNA
  for (char nucleotide : dna) {
    
    // Complement each nucleotide
    result += complement[nucleotide];
  }
  
  // Return the complemente DNA
  return result;
}