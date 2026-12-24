/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* IsCommandAvailable from blue-dragon-awakened-shadow/src/auto/IsCommandAvailable.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 state);
extern BOOL func_02005880(void);
extern BOOL func_02008500(void);
BOOL func_02008500(void) {
    u32 enabled;
    u32 result;

    if (!func_02005880()) {
        return 1;
    }
    enabled              = _Z20DisableIRQInterruptsv();
    *(vu32 *) 0x04fff200 = 0x10;
    result               = *(vu32 *) 0x04fff200;
    _Z20SetIRQInterruptStatei(enabled);
    return result ? 1 : 0;
}
