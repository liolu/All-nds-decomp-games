/* compiler: 1.2/sp2p3  */
/* func_0200e168 from atama-de-do-kotencotenco/src/donor/func_0200e168.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK cardi_common;
s32 CARDi_TryWaitAsync(void) {
    if (!((*(s32 *) ((s8 *) (&cardi_common) + (0x114))) & 4)) {
        return 1;
    }
    return 0;
}
