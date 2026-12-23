/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020123e4();                            /* extern */
M2C_UNK func_02012494();              /* extern */
s32 func_020124e0();                        /* extern */
extern M2C_UNK data_021361e4;
extern M2C_UNK func_02012014;

void func_02011ef0(void) {
    if (M2C_FIELD(&data_021361e4, u16 *, 0) == 0) {
        M2C_FIELD(&data_021361e4, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021361e4, s32 *, 4)    = 0;
        M2C_FIELD(&data_021361e4, s32 *, 8)    = 0;
        M2C_FIELD(&data_021361e4, s32 *, 0x20) = 0;
        M2C_FIELD(&data_021361e4, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_021361e4, s32 *, 0x10) = 0;
        func_020123e4();
        do {

        } while (func_020124e0(5, 1) == 0);
        func_02012494(5, &func_02012014);
    }
}
