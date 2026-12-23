/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018b44();                            /* extern */
M2C_UNK func_02018bf4();              /* extern */
extern M2C_UNK data_02064500;
extern M2C_UNK func_020151b8;

void func_02015194(void) {
    func_02018b44();
    M2C_FIELD(&data_02064500, s32 *, 0) = 0;
    M2C_FIELD(&data_02064500, s32 *, 4) = 0;
    func_02018bf4(0xE, &func_020151b8);
    M2C_FIELD(&data_02064500, s32 *, 8) = 0;
}
