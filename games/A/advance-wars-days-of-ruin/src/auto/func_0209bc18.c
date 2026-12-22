#include "m2c.h"

M2C_UNK func_0209bc58(); /* extern */
extern s32 data_027e01d8;

void func_0209bc18(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5) {
    void *temp_r5;

    temp_r5 = data_027e01d8 + (arg2 * 4);
    func_0209bc58(arg0, arg1, arg2, M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x20), arg3, (s32) arg4,
                  (s32) arg5);
}
