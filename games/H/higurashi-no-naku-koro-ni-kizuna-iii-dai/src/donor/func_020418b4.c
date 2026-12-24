/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02136138 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02135F40.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern s16 *func_02041990(void *, void *, u32);
void func_02041650(u8 *arg0, u32 arg1);
extern u32 _u32_div_f(u32, u32);
u32 func_020418b4(u8 *arg0, s16 *arg1, u32 arg2) {
    func_02041650(arg0, arg2);
    arg1 = func_02041990(arg0, arg1, arg2);
    if ((*(u16 *) arg0 & 4) && arg2 >= 2) {
        u32 sum = 0;
        u32 i;
        for (i = 0; i < arg2; i++) {
            s32 v = arg1[i];
            if (v < 0) {
                v = -v;
            }
            sum += v;
        }
        *(u16 *) (arg0 + 0x24) = _u32_div_f(sum, arg2 >> 1);
    }
    return arg2;
}
s16 *func_02041990(void *arg0, void *arg1, register u32 arg2);
