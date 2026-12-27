/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021426e4 from harvest-moon-ds/src/auto/func_021426e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 func_020c6aa8(void);
extern u32 func_020c6abc(u32 state);
extern BOOL func_020c58e0(void);
extern BOOL func_020c87d0(void);
BOOL func_020c87d0(void) {
    u32 enabled;
    u32 result;

    if (!func_020c58e0()) {
        return 1;
    }
    enabled              = func_020c6aa8();
    *(vu32 *) 0x04fff200 = 0x10;
    result               = *(vu32 *) 0x04fff200;
    func_020c6abc(enabled);
    return result ? 1 : 0;
}
