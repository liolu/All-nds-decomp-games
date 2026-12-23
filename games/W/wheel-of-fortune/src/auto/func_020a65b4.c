/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020aec18();                            /* extern */
M2C_UNK func_020aecc8();              /* extern */
extern M2C_UNK data_020f2580;
extern M2C_UNK func_020a65d8;

void func_020a65b4(void) {
    func_020aec18();
    M2C_FIELD(&data_020f2580, s32 *, 0) = 0;
    M2C_FIELD(&data_020f2580, s32 *, 4) = 0;
    func_020aecc8(0xE, &func_020a65d8);
    M2C_FIELD(&data_020f2580, s32 *, 8) = 0;
}
