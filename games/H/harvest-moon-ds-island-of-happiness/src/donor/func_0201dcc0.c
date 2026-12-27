/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021426e4 from harvest-moon-ds/src/auto/func_021426e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 func_0201c04c(void);
extern u32 func_0201c060(u32 state);
extern BOOL func_0201ae70(void);
extern BOOL func_0201dcc0(void);
BOOL func_0201dcc0(void) {
    u32 enabled;
    u32 result;

    if (!func_0201ae70()) {
        return 1;
    }
    enabled              = func_0201c04c();
    *(vu32 *) 0x04fff200 = 0x10;
    result               = *(vu32 *) 0x04fff200;
    func_0201c060(enabled);
    return result ? 1 : 0;
}
