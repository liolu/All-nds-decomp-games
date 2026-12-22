/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070a50();                 /* extern */
M2C_UNK func_02070ae4();          /* extern */
s32 func_02070ba8();                          /* extern */
extern s32 data_02133d60;
extern M2C_UNK data_02133d64;

void func_02070b18(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_02070ae4(arg0 + 0xC, 4);
    if (data_02133d60 == 0) {
        func_02070ae4(&data_02133d64, 4);
        data_02133d60 = 1;
    }
    func_02070a50(func_02070ba8(arg0), arg0);
}
