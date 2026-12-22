/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02034cdc();    /* extern */
M2C_UNK func_02046d6c();                         /* extern */
M2C_UNK func_0204eca4();                /* extern */
extern M2C_UNK data_021cc990;

void func_0204ec60(s32 arg0, M2C_UNK arg1) {
    func_02034cdc(&data_021cc990, M2C_FIELD(&data_021cc990, s32 *, 0xE0), M2C_FIELD(&data_021cc990, s32 *, 0xE4),
                  M2C_FIELD(&data_021cc990, s32 *, 0xE8) + 1);
    func_02046d6c(arg0 + 0xBD50);
    func_0204eca4(arg0, arg1);
}
