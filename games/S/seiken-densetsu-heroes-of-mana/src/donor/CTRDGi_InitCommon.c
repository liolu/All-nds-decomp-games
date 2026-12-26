/* compiler: 1.2/b56  */
/* func_021227ac from advance-wars-dual-strike/src/auto/func_021227ac.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK CpuSet();
extern s16 func_0200cef8();
extern M2C_UNK CTRDGi_Work;
void CTRDGi_InitCommon(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &CTRDGi_Work, 0x05000001);
    (*(s16 *) ((s8 *) (&CTRDGi_Work) + (2))) = func_0200cef8();
}
