#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
extern void *data_0212c36c;
extern M2C_UNK data_0212c534;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

void func_020d8d48(s16 arg0, s32 arg1) {
    s32 temp_r4;

    M2C_FIELD(data_0212c36c, s32 *, 8) = arg1;
    temp_r4                            = data_027e01d8;
    data_027e01d8                      = data_027e00c4;
    M2C_FIELD(data_0212c36c, s16 *, 0) = 0;
    M2C_FIELD(data_0212c36c, s16 *, 2) = 0;
    M2C_FIELD(data_0212c36c, s16 *, 4) = arg0;
    func_01ffa3dc(&data_0212c534, 8);
    data_027e01d8 = temp_r4;
}
