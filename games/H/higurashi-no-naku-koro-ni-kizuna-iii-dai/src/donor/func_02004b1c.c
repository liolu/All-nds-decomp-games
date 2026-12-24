/* compiler: 2.0/sp1p5  */
/* OS_UnlockMutex from blue-dragon-awakened-shadow/src/auto/OS_UnlockMutex.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004500(void *);
extern M2C_UNK func_02004bd8(s32, void *);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern M2C_UNK data_020fc124;
void func_02004b1c(void *arg0) {
    s32 temp = _Z20DisableIRQInterruptsv();
    s32 d    = (*(s32 *) ((s8 *) (&data_020fc124) + (4)));
    if ((*(s32 *) ((s8 *) (arg0) + (8))) == d) {
        s32 n                              = (*(s32 *) ((s8 *) (arg0) + (0xC))) - 1;
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = n;
        if (n == 0) {
            func_02004bd8(d, arg0);
            (*(s32 *) ((s8 *) (arg0) + (8))) = 0;
            func_02004500(arg0);
        }
    }
    _Z20SetIRQInterruptStatei(temp);
}
