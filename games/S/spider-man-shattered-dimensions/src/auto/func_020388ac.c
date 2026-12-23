/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039390();                   /* extern */
extern u8 data_02162ad8;
extern M2C_UNK data_02162b90;

void func_020388ac(void) {
    if (data_02162ad8 != 0) {
        func_02039390(&data_02162b90);
    }
}
