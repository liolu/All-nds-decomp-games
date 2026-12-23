/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02033868();                            /* extern */
M2C_UNK func_020388ec();              /* extern */
s32 func_02038bc8();                       /* extern */
s32 func_02039178();                       /* extern */
extern M2C_UNK data_02162b68;
extern M2C_UNK data_02162b90;
extern s32 data_02162b98;
extern M2C_UNK data_02162b9c;

void func_02038844(void) {
    func_02033868();
    if ((func_02038bc8(&data_02162b90) == 0) && (func_02039178(&data_02162b90) == 0) &&
        (M2C_FIELD(&data_02162b68, s32 *, 0x30) != 0x13)) {
        func_020388ec(data_02162b98, &data_02162b9c);
    }
}
