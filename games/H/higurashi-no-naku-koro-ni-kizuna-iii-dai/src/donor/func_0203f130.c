/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02133f78 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02133134.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern u32 data_0210b95c[];
extern void func_0203d728(void);
extern void func_0203d738(void);
void func_0203f130(u8 *arg0) {
    s32 cond = data_0210b95c[0x1cc] == 0 ? (*(u32 *) (*(void **) (arg0 + 0x4c) + 0xc) & 1) != 0 : 0;
    if (cond != 0) {
        return;
    }
    func_0203d728();
    *(u32 *) (arg0 + 0x50) = 0;
    *(u8 *) (arg0 + 1)     = 1;
    *(u32 *) (arg0 + 0x64) += _s32_div_f(*(s32 *) (arg0 + 0x74), *(s32 *) (arg0 + 0x58));
    *(u32 *) (arg0 + 0x68) = *(u32 *) (arg0 + 0x74);
    *(u32 *) (arg0 + 0x6c) = 0;
    func_0203d738();
}
extern s32 _s32_div_f(s32, s32);
extern void func_0203f130(u8 *);
