#include <Rcpp.h>

#include <R_ext/Rdynload.h>

// Called from R_init_wrswoR() in RcppExports.cpp.
// Registered routines can only be called through their symbols,
// not by character string.
// [[Rcpp::init]]
void force_symbols(DllInfo* dll) {
  R_forceSymbols(dll, TRUE);
}
