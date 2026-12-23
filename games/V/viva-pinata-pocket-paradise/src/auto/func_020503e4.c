/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0202d1a4(); /* extern */
M2C_UNK func_02051264();                      /* extern */
void *func_02083010();                      /* extern */
extern M2C_UNK func_020503bc;

void *func_020503e4(void *arg0) {
    u32 var_r0;
    void *var_r0_2;
    void *var_r0_3;

    if ((M2C_FIELD(arg0, void **, 0x48) != NULL) && (((u32) (M2C_FIELD(arg0, u8 *, 0x44) << 0x1D) >> 0x1F) == 0)) {
        func_02051264(arg0 + 0x48);
    }
    if ((M2C_FIELD(arg0, u32 *, 0x4C) != 0) && (((u32) (M2C_FIELD(arg0, u8 *, 0x44) << 0x1C) >> 0x1F) == 0)) {
        func_02051264(arg0 + 0x4C);
    }
    if ((((u32) (M2C_FIELD(arg0, u8 *, 0x44) << 0x1D) >> 0x1F) != 0) && (M2C_FIELD(arg0, void **, 0x48) == NULL)) {
        var_r0_2 = func_02083010(0x54, 0x3F);
        if (var_r0_2 != NULL) {
            var_r0_2 = func_0202d1a4(var_r0_2, 0, 0x1DA2, 0x2122, 0x4C, 8, 0x100, &func_020503bc, 1);
        }
        M2C_FIELD(arg0, void **, 0x48)                           = var_r0_2;
        M2C_FIELD(var_r0_2, s16 *, 0x24)                         = 0x4000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x3C) = arg0;
    }
    var_r0 = (u32) (M2C_FIELD(arg0, u8 *, 0x44) << 0x1C) >> 0x1F;
    if (var_r0 != 0) {
        var_r0 = M2C_FIELD(arg0, u32 *, 0x4C);
        if (var_r0 == 0) {
            var_r0_3 = func_02083010(0x54, 0x3F);
            if (var_r0_3 != NULL) {
                var_r0_3 = func_0202d1a4(var_r0_3, 1, 0x1D82, 0x2122, 0x4C, 0x70, 0x100, &func_020503bc, 1);
            }
            M2C_FIELD(arg0, u32 *, 0x4C)     = (u32) var_r0_3;
            M2C_FIELD(var_r0_3, s16 *, 0x24) = 0x4000;
            var_r0                           = M2C_FIELD(arg0, u32 *, 0x4C);
            M2C_FIELD(var_r0, void **, 0x3C) = arg0;
        }
    }
    return (void *) var_r0;
}
