/* compiler: 2.0/sp1p5  */
/* func_0200674c from atama-de-do-kotencotenco/src/donor/func_0200674c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 data_0203a43c;
s32 OSi_GetUnusedThreadId(void) {
    return data_0203a43c += 1;
}
