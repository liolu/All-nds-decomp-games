/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e8d58();                 /* extern */
M2C_UNK func_020e8dec();          /* extern */
s32 func_020e8eb0();                          /* extern */
extern s32 data_0214db88;
extern M2C_UNK data_0214db8c;

void func_020e8e20(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_020e8dec(arg0 + 0xC, 4);
    if (data_0214db88 == 0) {
        func_020e8dec(&data_0214db8c, 4);
        data_0214db88 = 1;
    }
    func_020e8d58(func_020e8eb0(arg0), arg0);
}
