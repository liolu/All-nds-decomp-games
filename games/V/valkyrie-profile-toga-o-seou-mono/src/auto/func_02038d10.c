/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212a180 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02129A6C.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern s32 func_02038930(void *, void *, u32);
void func_020387ec(u8 *arg0);
s32 func_02038930(void *arg0, void *arg1, u32 len);
s32 func_02038d10(void *arg0, u8 *arg1, u32 arg2) {
    u16 v;
    func_020387ec(arg0);
    v = (arg1[0] << 8) | arg1[1];
    if (v != 0x8000) {
        return -1;
    }
    return func_02038930(arg0, arg1, arg2);
}
