/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02089154();     /* extern */
extern M2C_UNK data_020c386c;

void func_020422e4(void) {
    if (M2C_FIELD(&data_020c386c, u8 *, 0x14) != 0) {
        func_02089154(0x04001050, 0, 4, 5, 0xD);
    }
}
