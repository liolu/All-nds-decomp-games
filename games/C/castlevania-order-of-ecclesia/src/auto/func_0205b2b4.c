#include "m2c.h"

M2C_UNK func_02028f88();                      /* extern */
s32 func_0205b89c(); /* extern */
extern M2C_UNK data_020ffc58;

void func_0205b2b4(void *arg0) {
    if ((func_0205b89c(arg0, -0x40, -0x40, 0x140, 0x100) != 0) && (M2C_FIELD(arg0, s8 *, 0x21) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(&data_020ffc58, s32 *, 0x470));
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(&data_020ffc58, s32 *, 0x474));
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        func_02028f88(arg0);
    }
}
