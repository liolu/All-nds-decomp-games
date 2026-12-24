/* compiler: 2.0/sp1p5  */
/* CTRDGi_UnlockByProcessor from blue-dragon-awakened-shadow/src/auto/CTRDGi_UnlockByProcessor.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004ce4();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
void func_0200dcb0(s32 arg0, void *arg1) {
    if ((*(s32 *) ((s8 *) (arg1) + (0))) == 0) {
        func_02004ce4(arg0);
    }
    _Z20SetIRQInterruptStatei((*(s32 *) ((s8 *) (arg1) + (4))));
}
