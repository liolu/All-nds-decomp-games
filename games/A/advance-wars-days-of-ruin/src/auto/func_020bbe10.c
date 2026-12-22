#include "m2c.h"

M2C_UNK func_02091c20();            /* extern */
M2C_UNK func_020a3184();                    /* extern */
M2C_UNK func_020c98d8();             /* extern */
s32 func_020d19b4();                             /* extern */
M2C_UNK func_020d2b10();                    /* extern */
s32 func_020d2d50();                        /* extern */
extern void **data_027e0058;

void func_020bbe10(void) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;

    temp_r1 = M2C_FIELD(*data_027e0058, void **, 0x52D0);
    func_020c98d8(M2C_FIELD(temp_r1, u8 *, 1), M2C_FIELD(temp_r1, u8 *, 2), 3);
    temp_r1_2 = *data_027e0058;
    func_020a3184(M2C_FIELD(temp_r1_2, u16 *, 0x52A4), M2C_FIELD(temp_r1_2, s32 *, 0x52D0));
    temp_r2 = *data_027e0058;
    func_020d2b10(
        M2C_FIELD(*data_027e0058, u16 *, 0x52A4),
        func_020d2d50(M2C_FIELD(temp_r2, u16 *, 0x52A4), (u32) (*M2C_FIELD(temp_r2, u8 **, 0x52D0) << 0x1A) >> 0x1A));
    if (func_020d19b4(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) == 0) {
        return;
    }
    func_02091c20(0x1B, 1);
}
