/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213abd8();                 /* extern */
M2C_UNK func_0213ac6c();          /* extern */
s32 func_0213ad30();                          /* extern */
extern s32 data_022becac;
extern M2C_UNK data_022becb0;

void func_0213aca0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_0213ac6c(arg0 + 0xC, 4);
    if (data_022becac == 0) {
        func_0213ac6c(&data_022becb0, 4);
        data_022becac = 1;
    }
    func_0213abd8(func_0213ad30(arg0), arg0);
}
