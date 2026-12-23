/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02005398 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02004CD4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef signed int s32;
extern u16 data_0210ea90[];
extern s32 func_02035578(u16 *);
extern void func_02034e58(s32);
s32 func_02035578(u16 *arg0) {
    s32 val = *arg0;
    *arg0   = 0;
    data_0210ea90[0] |= (u16) val;
    func_02034e58(val);
    return val;
}
