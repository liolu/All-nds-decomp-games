#include "m2c.h"

void func_02041b98(void *arg0) {
    s16 var_r1;
    s16 var_r2;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x9E);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u16 *, 0x9E) = 0U;
            M2C_FIELD(arg0, u16 *, 0x9C) = 0xFFU;
            return;
        case 1:
            var_r1 = M2C_FIELD(arg0, u16 *, 0x9C) + 0x10;
            if ((s32) var_r1 >= 0xFF) {
                M2C_FIELD(arg0, u16 *, 0x9E) = 2U;
                var_r1                       = 0xFF;
            }
            M2C_FIELD(arg0, u16 *, 0x9C) = (u16) var_r1;
            M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) - 0x80);
            return;
        case 2:
            var_r2 = M2C_FIELD(arg0, u16 *, 0x9C) - 0x10;
            if ((s32) var_r2 <= 0) {
                M2C_FIELD(arg0, u16 *, 0x9E) = 1U;
                var_r2                       = 0;
            }
            M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) + 0x80);
            M2C_FIELD(arg0, u16 *, 0x9C) = (u16) var_r2;
            return;
    }
}
