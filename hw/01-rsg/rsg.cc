#include "rsg.h"

using namespace std;

void ExpandSymbol(const string& symbol,
                  const Grammar& grammar,
                  RandomGenerator& random,
                  vector<string>& output) {

    Grammar::const_iterator it = grammar.find(symbol);
    
    if (it == grammar.end()) {
        output.push_back(symbol);
    } 
    else {
        const Definition& def = it->second;
        const Production& prod = def.getRandomProduction(random);
        
        for (const string& nextSymbol : prod) {
            ExpandSymbol(nextSymbol, grammar, random, output);
        }
    }
}