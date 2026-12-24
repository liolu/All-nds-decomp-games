/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019964();                   /* extern */
M2C_UNK func_02019ad4();                   /* extern */
M2C_UNK func_0201a454();              /* extern */
M2C_UNK func_02136750();                            /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;

void func_0201a654(void) {
    if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
        M2C_FIELD(&data_02178a20, s8 *, 0xC) = 1;
        func_0201a454(&data_02178100, 8);
        func_02019964(&data_02178100);
        if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
            do {
                func_02019ad4(&data_02178100);
                func_02136750();
            } while (M2C_FIELD(&data_02178100, u8 *, 4) != 0);
        }
    }
}
