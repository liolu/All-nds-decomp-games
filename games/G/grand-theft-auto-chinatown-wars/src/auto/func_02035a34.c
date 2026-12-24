/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019710();                                /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern s32 data_027e06f4;

void func_02035a34(void) {
    if (M2C_FIELD(&data_02178100, u8 *, 4) == 0) {
        data_027e06f4 = 0;
        return;
    }
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        data_027e06f4 = func_02019710();
        return;
    }
    data_027e06f4 = 0;
}
