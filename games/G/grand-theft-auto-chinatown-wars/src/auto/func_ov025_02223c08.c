/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b3d00();         /* extern */
u32 func_020b3e6c();                  /* extern */
s32 *func_ov025_02223110();              /* extern */
M2C_UNK func_ov025_02223d1c();           /* extern */
extern M2C_UNK data_021ebff0;

void func_ov025_02223c08(void *arg0) {
    s32 temp_r2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E4) > (s32) M2C_FIELD(arg0, s32 *, 0xD4)) {
        M2C_FIELD(arg0, s8 *, 0x19C) = 1;
        func_020b3d00(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1E4));
    } else {
        M2C_FIELD(arg0, s8 *, 0x19C) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0xE0) = func_020b3e6c(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0xE4));
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1E4);
    if (temp_r2 >= 0x4E2) {
        func_ov025_02223d1c(arg0, *func_ov025_02223110(arg0 + 0x44, 2));
        if (M2C_FIELD(arg0, u32 *, 0xE0) != 3) {
            M2C_FIELD(arg0, s32 *, 0xEC) = 3;
            M2C_FIELD(arg0, s8 *, 0x19D) = 0;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x19D) = 1;
        return;
    }
    if (temp_r2 >= 0x2EE) {
        func_ov025_02223d1c(arg0, *func_ov025_02223110(arg0 + 0x44, 1));
        if ((u32) M2C_FIELD(arg0, u32 *, 0xE0) <= 1U) {
            M2C_FIELD(arg0, s32 *, 0xEC) = 2;
            M2C_FIELD(arg0, s8 *, 0x19D) = 0;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x19D) = 1;
        return;
    }
    if (temp_r2 >= 0x190) {
        func_ov025_02223d1c(arg0, *func_ov025_02223110(arg0 + 0x44, 0));
        if (M2C_FIELD(arg0, u32 *, 0xE0) == 0) {
            M2C_FIELD(arg0, s32 *, 0xEC) = 1;
            M2C_FIELD(arg0, s8 *, 0x19D) = 0;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x19D) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
}
