/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125e48 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
extern u8 data_021092c8[];
extern void func_0203527c(void *, void *);
#pragma opt_propagation on
void func_0203527c(void *arg0, void *arg1) {
    (*(void (**)(void *))((u8 *) data_021092c8 + 0x1fc))(arg1);
}
