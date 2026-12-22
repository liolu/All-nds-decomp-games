#include "m2c.h"

s32 func_020c9550();                                /* extern */
M2C_UNK func_020c95e4();                            /* extern */
M2C_UNK func_020cfd28();                            /* extern */
s32 func_020d46cc();                                /* extern */
M2C_UNK func_020d5aa0(); /* extern */
M2C_UNK func_020d5d0c();            /* extern */
M2C_UNK func_020d61ac();                            /* extern */
M2C_UNK func_020d61f0();                            /* extern */
M2C_UNK func_020d6310();                            /* extern */
M2C_UNK func_ov000_021696d4();                      /* extern */
M2C_UNK func_ov000_0219c7c4();               /* extern */
M2C_UNK func_ov000_0219c7d8();               /* extern */
extern u8 data_02168f24;
extern void **data_027e0058;

void func_020d6208(void) {
    s32 temp_r0_2;
    u8 temp_r3;
    u8 var_r1;
    void *temp_r0;
    void *temp_r1;

    if (func_020d46cc() == 0) {
        if (func_020c9550() != 0) {
            func_020c95e4();
            func_020d61ac();
            return;
        }
        func_020d61f0();
        func_020cfd28();
        if (data_02168f24 != 0) {
            func_ov000_021696d4();
            M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
            return;
        }
        temp_r0 = *data_027e0058;
        temp_r3 = M2C_FIELD(temp_r0, u8 *, 0x52D6);
        if (temp_r3 != 0) {
            temp_r0_2 = (temp_r3 * 0xE) + (s32) (temp_r0 + 0x59A4);
            if (M2C_FIELD(temp_r0, u8 *, 0x52D4) != M2C_FIELD(temp_r0_2, u8 *, 0xC)) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            func_020d5d0c(temp_r0_2, var_r1, 1);
            return;
        }
        temp_r1 = M2C_FIELD(temp_r0, void **, 0x52D0);
        func_020d5aa0(M2C_FIELD(temp_r1, u8 *, 1), M2C_FIELD(temp_r1, u8 *, 2), 1, 1, 1);
        return;
    }
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 6;
    func_ov000_0219c7c4(3);
    func_ov000_0219c7d8(0);
    func_020d6310();
}
