/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a7edc(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020aa91c();                    /* extern */
M2C_UNK func_020aaa64();                    /* extern */
extern M2C_UNK data_021ec7a8;

void func_02018054(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020a7edc(sp18, &data_021ec7a8, arg1, 5, 1);
    func_020aa8d0(arg0, sp18);
    func_020aa800(sp18);
    func_020aaa64(arg0, *arg2 - 0xB4);
    func_020aa91c(arg0, arg3);
    func_020aa758(spC, arg0);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, spC, arg4, arg5, sp8, 0);
    func_020aa800(spC);
}
