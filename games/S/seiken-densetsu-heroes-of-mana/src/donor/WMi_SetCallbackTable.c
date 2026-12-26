/* compiler: 1.2/b56  */
/* func_0211b01c from advance-wars-dual-strike/src/auto/func_0211b01c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 wmInitialized;
void WMi_SetCallbackTable(s32 arg0, s32 arg1) {
    (*(s32 *) ((s8 *) ((wmInitialized + (arg0 * 4))) + (0x18))) = arg1;
}
