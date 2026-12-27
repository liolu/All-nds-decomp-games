/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 func_02139834(void);
extern u32 func_02139848(u32 state);
extern BOOL func_02138c34(void);
extern BOOL func_0213ae6c(void);

/* func_0207ae14 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
BOOL func_0213ae6c(void) {
    u32 enabled;
    u32 result;

    if (!func_02138c34()) {
        return 1;
    }
    enabled              = func_02139834();
    *(vu32 *) 0x04fff200 = 0x10;
    result               = *(vu32 *) 0x04fff200;
    func_02139848(enabled);
    return result ? 1 : 0;
}
