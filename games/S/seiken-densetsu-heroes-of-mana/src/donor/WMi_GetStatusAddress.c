/* compiler: 1.2/b56  */
/* func_020a74c0 from castlevania-portrait-of-ruin/src/auto/func_020a74c0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 WMi_CheckInitialized();
extern void *wmInitialized;
s32 WMi_GetStatusAddress(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    return (*(s32 *) ((s8 *) (wmInitialized) + (4)));
}
