/* compiler: 2.0/sp1p5  */
/* WM_GetConnectedAIDs from blue-dragon-awakened-shadow/src/auto/WM_GetConnectedAIDs.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_020f02ec;
s32 func_0200eae8(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if ((*(void **) ((s8 *) (&data_020f02ec) + (4))) != ((void *) 0)) {
        var_r4 = (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020f02ec) + (4)))) + (0x14C)));
    } else {
        var_r4 = 0;
    }
    _Z20SetIRQInterruptStatei(temp_r0);
    return (s32) (u16) var_r4;
}
