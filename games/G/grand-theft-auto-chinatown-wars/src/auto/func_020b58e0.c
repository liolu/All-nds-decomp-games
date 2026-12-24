/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020078ac(); /* extern */
M2C_UNK func_0200c384();                 /* extern */
M2C_UNK func_0200c49c();                 /* extern */
extern M2C_UNK data_021716a4;
extern M2C_UNK data_027e0118;

void func_020b58e0(void *arg0) {
    s32 var_r1;
    void *temp_r2;

    if (((u32) M2C_FIELD(arg0, u8 *, 0x24) < 2U) && (M2C_FIELD(arg0, s32 *, 0x10) != 0) &&
        (M2C_FIELD(arg0, void **, 0x14) == NULL)) {
        if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
            M2C_FIELD(&data_021716a4, s32 *, 0xC) = 0x4000;
        }
        M2C_FIELD(arg0, void **, 0x14) = func_020078ac(
            &data_027e0118, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s16 *, 0x18),
            (s32) M2C_FIELD(arg0, s16 *, 0x1A), 0, 0x10, (s32) M2C_FIELD(arg0, u8 *, 0x20), 0, 0, 0xFFFF, 0, 0);
        if (M2C_FIELD(arg0, u8 *, 0x22) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_0200c384(M2C_FIELD(arg0, void **, 0x14), var_r1);
        func_0200c49c(M2C_FIELD(arg0, void **, 0x14), 0xA);
        temp_r2                        = M2C_FIELD(arg0, void **, 0x14);
        M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (3 & M2C_FIELD(temp_r2, u8 *, 0x12));
        if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
            M2C_FIELD(&data_021716a4, s32 *, 0xC) = 0;
        }
    }
}
