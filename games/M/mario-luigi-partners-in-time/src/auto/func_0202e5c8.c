/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e500();                 /* extern */
M2C_UNK func_0202e594();          /* extern */
s32 func_0202e658();                          /* extern */
extern s32 data_02060e88;
extern M2C_UNK data_02060e8c;

void func_0202e5c8(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_0202e594(arg0 + 0xC, 4);
    if (data_02060e88 == 0) {
        func_0202e594(&data_02060e8c, 4);
        data_02060e88 = 1;
    }
    func_0202e500(func_0202e658(arg0), arg0);
}
