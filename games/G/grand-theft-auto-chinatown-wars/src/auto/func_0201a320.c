/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019178();                                /* extern */
s32 func_02019184();                                /* extern */
M2C_UNK func_02019964();                   /* extern */
M2C_UNK func_0201a454();              /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_021eb854;

void func_0201a320(M2C_UNK *arg0) {
    if (func_02019178() == 8) {
        func_02019184();
        func_0201a454(arg0, 0xA);
        func_02019964(arg0);
    }
    if (func_02019184() == 0x14) {
        if (M2C_FIELD(&data_021eb854, u8 *, 0x15) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x37) != 0) {
                func_0201a454(&data_02178100, 5);
            } else {
                func_0201a454(&data_02178100, 6);
            }
        }
        func_02019964(arg0);
        return;
    }
    func_0201a454(&data_02178100, 7);
    func_02019964(arg0);
}
