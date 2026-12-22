/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02107b10();                 /* extern */
M2C_UNK func_02107ba4();          /* extern */
s32 func_02107c68();                          /* extern */
extern s32 data_022d663c;
extern M2C_UNK data_022d6640;

void func_02107bd8(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_02107ba4(arg0 + 0xC, 4);
    if (data_022d663c == 0) {
        func_02107ba4(&data_022d6640, 4);
        data_022d663c = 1;
    }
    func_02107b10(func_02107c68(arg0), arg0);
}
