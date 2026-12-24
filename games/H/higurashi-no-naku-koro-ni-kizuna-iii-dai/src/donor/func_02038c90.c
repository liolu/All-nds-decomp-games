/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212d558 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212C824.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern void func_02035e18(void *, u32);
void func_02038c90(void *arg0, u32 arg1) {
    *(u32 *) ((u8 *) arg0 + 0xa4) = arg1;
    func_02035e18(*(void **) ((u8 *) arg0 + 4), arg1);
}
extern void func_02035e18(void *, u32);
