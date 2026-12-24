/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020a5860 from https://github.com/ReGame-Labs/dwds_decomp src/engine/text/text_object.c (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
extern void func_02080e44(void);
extern u16 data_02111958;
void func_02080e44(void) {
    data_02111958 &= ~0x40;
}
