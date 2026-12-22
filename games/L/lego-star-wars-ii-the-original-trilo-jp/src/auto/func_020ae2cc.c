/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_020ad544();                     /* extern */
s32 func_020d708c();                                /* extern */
s16 func_020d71cc();                                /* extern */
s32 func_020d7620();            /* extern */
extern M2C_UNK data_0210b860;
extern M2C_UNK data_0210b8c0;
extern M2C_UNK data_0210b9a0;
extern M2C_UNK func_020ae394;

s32 func_020ae2cc(void) {
    s32 temp_r0;

    temp_r0 = func_020d708c();
    if (temp_r0 == 0x8000) {
        func_020ad544(3);
        return 0;
    }
    if (temp_r0 == 0) {
        func_020ad544(0x16);
        return 0;
    }
    if (M2C_FIELD(&data_0210b860, u16 *, 6) == 0) {
    loop_6:
        M2C_FIELD(&data_0210b860, u16 *, 0x64) = (u16) (M2C_FIELD(&data_0210b860, u16 *, 0x64) + 1);
        if ((u32) M2C_FIELD(&data_0210b860, u16 *, 0x64) > 0x10U) {
            M2C_FIELD(&data_0210b860, u16 *, 0x64) = 1U;
        }
        if (!(temp_r0 & (1 << (M2C_FIELD(&data_0210b860, u16 *, 0x64) - 1)))) {
            goto loop_6;
        }
    } else {
        M2C_FIELD(&data_0210b860, u16 *, 0x64) = (u16) M2C_FIELD(&data_0210b860, u16 *, 6);
    }
    M2C_FIELD(&data_0210b860, s16 *, 0x66)      = func_020d71cc();
    M2C_FIELD(&data_0210b860, M2C_UNK **, 0x60) = &data_0210b9a0;
    if (func_020d7620(&func_020ae394, &data_0210b8c0) == 2) {
        return 1;
    }
    func_020ad544();
    return 0;
}
