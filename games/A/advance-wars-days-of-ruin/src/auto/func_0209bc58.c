#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
M2C_UNK func_02099e58();                         /* extern */
M2C_UNK func_0209bdcc(); /* extern */
extern M2C_UNK data_02103300;
extern void *data_027e01d8;

void func_0209bc58(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6, u16 arg7) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_027e01d8, s32 *, 0x54);
    func_0209bdcc(temp_r4, arg0, arg1, arg2, arg3, arg4, arg5, (s32) arg6, (s32) arg7);
    func_02099e58(temp_r4);
    func_01ffa3dc(&data_02103300, 7);
}
