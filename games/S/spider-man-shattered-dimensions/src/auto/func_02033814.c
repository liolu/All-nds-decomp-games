/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02033370();                            /* extern */
M2C_UNK func_02033ae0();                            /* extern */
M2C_UNK func_02033fc0();                            /* extern */
M2C_UNK func_021103b8();                            /* extern */
M2C_UNK func_02111b70();                   /* extern */
M2C_UNK func_02111b88();                   /* extern */
extern M2C_UNK data_021621a0;
extern M2C_UNK data_021621b0;
extern M2C_UNK data_021621c0;
extern M2C_UNK func_020338a4;
extern M2C_UNK func_020338cc;

void func_02033814(void) {
    if (M2C_FIELD(&data_021621a0, s32 *, 4) == 0) {
        M2C_FIELD(&data_021621a0, s32 *, 4) = 1;
        func_021103b8();
        M2C_FIELD(&data_021621a0, M2C_UNK **, 0x20) = &func_020338a4;
        M2C_FIELD(&data_021621a0, s32 *, 0x24)      = 0;
        M2C_FIELD(&data_021621a0, M2C_UNK **, 0x10) = &func_020338cc;
        M2C_FIELD(&data_021621a0, s32 *, 0x14)      = 0;
        func_02111b70(&data_021621c0);
        func_02111b88(&data_021621b0);
        func_02033fc0();
        func_02033370();
        func_02033ae0();
        M2C_FIELD(&data_021621a0, s8 *, 0)    = -1;
        M2C_FIELD(&data_021621a0, s32 *, 0xC) = 1;
    }
}
