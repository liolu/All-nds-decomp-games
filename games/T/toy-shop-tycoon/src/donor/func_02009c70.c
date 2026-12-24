/* compiler: 2.0/sp1p5  */
/* FSi_ExecuteAsyncCommand from blue-dragon-awakened-shadow/src/auto/FSi_ExecuteAsyncCommand.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005480(void *);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern s32 func_02008e80(void *, s32);
extern void *func_02009a5c(s32);
void func_02009c70(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;
    void *var_r6;

    var_r6  = arg0;
    temp_r4 = (*(volatile s32 *) ((s8 *) (var_r6) + (8)));
    if (var_r6 == ((void *) 0)) {
        return;
    }
loop_3:
    temp_r5                                       = _Z20DisableIRQInterruptsv();
    (*(volatile s32 *) ((s8 *) (var_r6) + (0xC))) = (s32) ((*(volatile s32 *) ((s8 *) (var_r6) + (0xC))) | 0x40);
    if ((*(volatile s32 *) ((s8 *) (var_r6) + (0xC))) & 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02005480(var_r6 + 0x18);
        _Z20SetIRQInterruptStatei(temp_r5);
        return;
    }
    (*(volatile s32 *) ((s8 *) (var_r6) + (0xC))) = (s32) ((*(volatile s32 *) ((s8 *) (var_r6) + (0xC))) | 8);
    _Z20SetIRQInterruptStatei(temp_r5);
    if (func_02008e80(var_r6, (*(volatile s32 *) ((s8 *) (var_r6) + (0x10)))) == 6) {
        return;
    }
    var_r6 = func_02009a5c(temp_r4);
    if (var_r6 == ((void *) 0)) {
        return;
    }
    goto loop_3;
}
