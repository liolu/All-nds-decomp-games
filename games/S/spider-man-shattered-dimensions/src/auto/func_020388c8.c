/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02038bc8();                       /* extern */
s32 func_02039178();                       /* extern */
M2C_UNK func_02039188();                   /* extern */
extern M2C_UNK data_02162b90;

void func_020388c8(void) {
    if ((func_02038bc8(&data_02162b90) == 0) && (func_02039178(&data_02162b90) != 0)) {
        func_02039188(&data_02162b90);
    }
}
