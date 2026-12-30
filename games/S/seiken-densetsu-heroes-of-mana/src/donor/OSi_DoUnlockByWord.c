/* compiler: 1.2/b56  */
/* func_02110964 from advance-wars-dual-strike/src/auto/func_02110964.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 OS_DisableInterrupts();
extern M2C_UNK OS_RestoreInterrupts();
extern s32 OS_DisableInterrupts_IrqAndFiq();
extern M2C_UNK OS_RestoreInterrupts_IrqAndFiq();
s32 OSi_DoUnlockByWord(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != (*(u16 *) ((s8 *) (arg1) + (4)))) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = OS_DisableInterrupts_IrqAndFiq();
    } else {
        var_r4 = OS_DisableInterrupts();
    }
    (*(u16 *) ((s8 *) (arg1) + (4))) = 0U;
    if (arg2 != ((void *) 0)) {
        arg2();
    }
    (*(s32 *) ((s8 *) (arg1) + (0))) = 0;
    if (arg3 != 0) {
        OS_RestoreInterrupts_IrqAndFiq(var_r4);
    } else {
        OS_RestoreInterrupts(var_r4);
    }
    return 0;
}
