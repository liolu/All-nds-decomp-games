#include "m2c.h"

M2C_UNK func_0207b764();                      /* extern */
s32 func_0207b7c4();                                /* extern */
s32 func_020946d0();                                /* extern */
M2C_UNK func_020994e0();                     /* extern */
M2C_UNK func_020a2b84();                         /* extern */
M2C_UNK func_020a3b58();                            /* extern */
M2C_UNK func_020a694c();                            /* extern */
M2C_UNK func_020a69bc();                            /* extern */
M2C_UNK func_020cbdbc();                            /* extern */
M2C_UNK func_020cfd28();                            /* extern */
s32 func_020d0590();                             /* extern */
extern void **data_027e0058;

void func_020d447c(void) {
    s32 temp_r1;
    void *temp_r3;
    void *temp_r3_2;

    if (func_020946d0() != 0) {
        return;
    }
    if (func_0207b7c4() != 0) {
        return;
    }
    temp_r3 = *data_027e0058;
    if (M2C_FIELD(((M2C_FIELD(temp_r3, u16 *, 0x52A4) * 0x8C) + (s32) temp_r3), u8 *, 0x67BD) != 0) {
        M2C_FIELD(temp_r3, s16 *, 0x52B0) = 1;
        return;
    }
    func_020994e0(0);
    if (func_020d0590(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) != 0) {
        temp_r3_2 = *data_027e0058;
        temp_r1   = (M2C_FIELD(temp_r3_2, u16 *, 0x52A4) * 0x8C) + (s32) (temp_r3_2 + 0x67A4);
        func_0207b764(M2C_FIELD(temp_r1, u8 *, 0x2D), M2C_FIELD(temp_r1, u8 *, 0x2E));
    }
    if (func_0207b7c4() != 0) {
        return;
    }
    func_020a2b84(M2C_FIELD(*data_027e0058, u16 *, 0x52A4));
    func_020cbdbc();
    func_020a3b58();
    func_020a694c();
    func_020a69bc();
    func_020cfd28();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 7;
}
