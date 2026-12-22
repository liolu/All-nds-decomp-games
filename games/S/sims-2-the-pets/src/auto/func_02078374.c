/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cc16c();                   /* extern */
M2C_UNK func_020d2d48();                    /* extern */
s32 func_020d3208();                                /* extern */
extern M2C_UNK data_021116b4;
extern M2C_UNK data_02139d3c;

void func_02078374(void) {
    if (M2C_FIELD(&data_02139d3c, s32 *, 0x24) != 0) {
        func_020cc16c(&data_021116b4);
        func_020d2d48(func_020d3208(), M2C_FIELD(&data_02139d3c, s32 *, 0x24));
    }
    M2C_FIELD(&data_02139d3c, s32 *, 0x24) = 0;
}
