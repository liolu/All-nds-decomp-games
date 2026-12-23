/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019c0c();              /* extern */
M2C_UNK func_02019d48();                         /* extern */
M2C_UNK func_0201b308();                         /* extern */
extern M2C_UNK data_02064cb4;
extern M2C_UNK func_0201b370;

void func_0201b320(void) {
    if (M2C_FIELD(&data_02064cb4, u16 *, 0) == 0) {
        M2C_FIELD(&data_02064cb4, u16 *, 0) = 1U;
        func_0201b308(0);
        M2C_FIELD(&data_02064cb4, s32 *, 8)   = 0;
        M2C_FIELD(&data_02064cb4, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_02019c0c(8, &func_0201b370);
        func_02019d48(8);
        M2C_FIELD(&data_02064cb4, s32 *, 4) = 0;
    }
}
