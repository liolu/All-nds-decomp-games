/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a6b8();
void func_0201a81c();
void func_02019964();
s32 func_0209cbac();
void func_0209ce08();
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1b3c;

void func_ov133_02235568(void) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        if (M2C_FIELD((void *) func_0201a6b8(), u8 *, 0x10) != 0) {
            func_0201a81c(func_0201a6b8());
        } else if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
            M2C_FIELD(&data_02178a20, s8 *, 0xC) = 0;
            func_02019964((s32) &data_02178100);
        }
        func_0209ce08(func_0209cbac());
    }
}
