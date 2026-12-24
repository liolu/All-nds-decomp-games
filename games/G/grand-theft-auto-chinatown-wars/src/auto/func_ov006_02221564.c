/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020bf138();                       /* extern */
M2C_UNK func_ov006_02221130();           /* extern */
M2C_UNK func_ov006_02221d98();                /* extern */
M2C_UNK func_ov006_02222380();                /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov006_02221564(void *arg0) {
    if (func_020bf138(&data_021ebfe9) != 0) {
        func_ov006_02221d98(arg0);
        M2C_FIELD(arg0, s8 *, 0x4C) = 1;
        func_ov006_02222380(arg0);
        func_ov006_02221130(arg0, 1);
    }
}
