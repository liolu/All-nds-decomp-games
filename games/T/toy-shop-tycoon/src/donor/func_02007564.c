/* compiler: 2.0/sp1p5  */
/* MI_SendGXCommandAsyncFast from blue-dragon-awakened-shadow/src/auto/MI_SendGXCommandAsyncFast.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ff8480(s32, M2C_UNK, s32, s32);
extern M2C_UNK _Z24SetDMACompletionCallbackiPFviEi(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020071a4(s32);
extern M2C_UNK func_02007288(s32, M2C_UNK);
extern M2C_UNK func_0200730c(s32, M2C_UNK, u32, M2C_UNK);
extern M2C_UNK data_02081e0c;
extern M2C_UNK func_0200761c;
void func_02007564(s32 arg0, M2C_UNK arg1, u32 arg2, M2C_UNK (*arg3)(s32), s32 arg4) {
    if (arg2 == 0) {
        if (arg3 == ((void *) 0)) {
            return;
        }
        arg3(arg4);
        return;
    }
    do {

    } while ((*(volatile s32 *) ((s8 *) (&data_02081e0c) + (0))) != 0);
    (*(volatile s32 *) ((s8 *) (&data_02081e0c) + (0)))     = 1;
    (*(volatile s32 *) ((s8 *) (&data_02081e0c) + (4)))     = arg0;
    (*(M2C_UNK(**)(s32))((s8 *) (&data_02081e0c) + (0x10))) = arg3;
    (*(volatile s32 *) ((s8 *) (&data_02081e0c) + (0x14)))  = arg4;
    func_02007288(arg0, 0x38000000);
    func_0200730c(arg0, arg1, arg2, 0);
    func_020071a4(arg0);
    _Z24SetDMACompletionCallbackiPFviEi(arg0, &func_0200761c, 0);
    func_01ff8480(arg0, arg1, 0x04000400, -0x03C00000 | (arg2 >> 2));
}
