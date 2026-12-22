/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad1b8(); /* extern */
M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                            /* extern */
s32 func_020ae2cc();                                /* extern */
s32 func_020ae4f8();                                /* extern */
M2C_UNK func_020cdf40();          /* extern */
extern M2C_UNK data_0210068c;
extern M2C_UNK data_021006c4;
extern M2C_UNK data_021006dc;
extern M2C_UNK data_021006f0;
extern M2C_UNK data_0210b860;
extern M2C_UNK data_0210b9a0;

void func_020ae394(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020ad544();
        func_020ad434(9);
        return;
    }
    if (M2C_FIELD(&data_0210b860, s32 *, 0x20) != 2) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 3:
            return;
        case 5:
            func_020ad1b8(&data_0210068c, M2C_FIELD(arg0, u8 *, 0xA), M2C_FIELD(arg0, u8 *, 0xB), M2C_FIELD(arg0, u8 *, 0xC),
                          (s32) M2C_FIELD(arg0, u8 *, 0xD), (s32) M2C_FIELD(arg0, u8 *, 0xE),
                          (s32) M2C_FIELD(arg0, u8 *, 0xF));
            if (((u32) M2C_FIELD(arg0, u16 *, 0x36) < 8U) ||
                (M2C_FIELD(arg0, s32 *, 0x3C) != M2C_FIELD(&data_0210b860, s32 *, 0x88))) {
                func_020ad1b8(&data_021006c4);
                goto block_19;
            }
            if (!(M2C_FIELD(arg0, u8 *, 0x43) & 1)) {
                func_020ad1b8(&data_021006dc);
                goto block_19;
            }
            func_020ad1b8(&data_021006f0);
            func_020cdf40(&data_0210b9a0, 0xC0);
            if (M2C_FIELD(&data_0210b860, M2C_UNK(**)(M2C_UNK *), 0x34) != NULL) {
                M2C_FIELD(&data_0210b860, M2C_UNK(**)(M2C_UNK *), 0x34)(&data_0210b9a0);
            }
            if (M2C_FIELD(&data_0210b860, u16 *, 4) != 0) {
                if (func_020ae4f8() != 0) {
                    return;
                }
                func_020ad434(9);
                return;
            }
        default:
        case 4:
        block_19:
            if (func_020ae2cc() != 0) {
                return;
            }
            func_020ad434(9);
            return;
    }
}
