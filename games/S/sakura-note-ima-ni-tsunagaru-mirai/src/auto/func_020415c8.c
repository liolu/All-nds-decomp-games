#include "m2c.h"

s32 func_0202f6e4(); /* extern */
M2C_UNK func_02057b04();             /* extern */
M2C_UNK func_02057c04();             /* extern */
M2C_UNK func_02057c2c();             /* extern */
M2C_UNK func_02057f50();                      /* extern */
M2C_UNK func_0205878c();   /* extern */
M2C_UNK func_020591d4();                 /* extern */
extern M2C_UNK data_021c0654;
extern M2C_UNK func_020415a4;

void *func_020415c8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6, u16 arg7, u16 arg8) {
    M2C_FIELD(arg0, void **, 0)  = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x18) = arg6;
    M2C_FIELD(arg0, u16 *, 0x1A) = arg7;
    M2C_FIELD(arg0, u16 *, 0x1C) = arg8;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (arg2 + 0x3C);
    func_02057f50(M2C_FIELD(arg0, void **, 0));
    func_0205878c(M2C_FIELD(arg0, void **, 0), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), 0);
    func_020591d4(M2C_FIELD(arg0, void **, 0), arg5);
    func_02057b04(M2C_FIELD(arg0, void **, 0), 1);
    func_02057c04(M2C_FIELD(arg0, void **, 0), 1);
    func_02057c2c(M2C_FIELD(arg0, void **, 0), 1);
    M2C_FIELD(arg0, s32 *, 0x20) = func_0202f6e4(&data_021c0654, &func_020415a4, arg0, 0x10);
    return arg0;
}
