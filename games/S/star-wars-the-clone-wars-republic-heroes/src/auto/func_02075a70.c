/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207525c();                      /* extern */
M2C_UNK func_0207552c();      /* extern */
extern M2C_UNK data_020bfd48;
extern M2C_UNK data_020bfd4c;

void func_02075a70(s8 *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    if ((M2C_FIELD(&data_020bfd48, s32 *, 0x28) != M2C_FIELD(arg2, s32 *, 0)) ||
        (M2C_FIELD(&data_020bfd48, s32 *, 0x2C) != M2C_FIELD(arg2, s32 *, 4)) ||
        (M2C_FIELD(&data_020bfd48, s32 *, 0x30) != M2C_FIELD(arg2, s32 *, 8)) ||
        (M2C_FIELD(&data_020bfd48, s32 *, 0x1C) != M2C_FIELD(arg3, s32 *, 0)) ||
        (M2C_FIELD(&data_020bfd48, s32 *, 0x20) != M2C_FIELD(arg3, s32 *, 4)) ||
        (M2C_FIELD(&data_020bfd48, s32 *, 0x24) != M2C_FIELD(arg3, s32 *, 8)) ||
        (M2C_FIELD(&data_020bfd48, s32 *, 0x34) != arg1)) {
        if (arg4 == 0) {
            *arg0 = 1;
        }
        M2C_FIELD(&data_020bfd48, s32 *, 0x28) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(&data_020bfd48, s32 *, 0x2C) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(&data_020bfd48, s32 *, 0x30) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(&data_020bfd48, s32 *, 0x1C) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(&data_020bfd48, s32 *, 0x20) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(&data_020bfd48, s32 *, 0x24) = (s32) M2C_FIELD(arg3, s32 *, 8);
        M2C_FIELD(&data_020bfd48, s32 *, 0x34) = arg1;
        func_0207525c(arg0 + 4);
        func_0207552c(arg0 + 4, &data_020bfd4c, arg4);
    }
}
