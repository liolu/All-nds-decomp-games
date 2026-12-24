/* compiler: 2.0/sp1p5  */
/* func_02030b34 from blue-dragon-plus/src/auto/func_02030b34.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02020b78(M2C_UNK, void *);
extern void *func_02020bd8(M2C_UNK, M2C_UNK);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
void *func_0201fb64(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = _Z20DisableIRQInterruptsv();
    temp_r0 = func_02020bd8(arg0, 0);
    if (temp_r0 != ((void *) 0)) {
        func_02020b78(arg0, temp_r0);
        temp_r1                                 = (*(void **) ((s8 *) (temp_r0) + (8)));
        (*(s32 *) ((s8 *) (temp_r1) + (0x11C))) = (s32) ((*(s32 *) ((s8 *) (temp_r1) + (0x11C))) - 1);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
    return temp_r0;
}
