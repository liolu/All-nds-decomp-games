/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019964();                   /* extern */
M2C_UNK func_0201a454();              /* extern */
extern M2C_UNK data_02178100;

s32 func_0201a694(void) {
    if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
        func_0201a454(&data_02178100, 9);
        func_02019964(&data_02178100);
        return 1;
    }
    return 0;
}
