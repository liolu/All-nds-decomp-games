#include "m2c.h"

M2C_UNK func_020f243c();                            /* extern */
M2C_UNK func_020f24c8();                            /* extern */
M2C_UNK func_020f6398();       /* extern */
extern M2C_UNK data_0227e65c;

void func_020f89f8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 0x24) != 0) {
        func_020f243c();
        func_020f24c8();
        func_020f6398(0, M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 0x24), 0);
        M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 0x24) = 0;
    }
    M2C_FIELD(&data_0227e65c, void **, 4) = NULL;
}
