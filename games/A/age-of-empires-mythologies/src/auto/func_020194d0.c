/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                            /* extern */
s32 func_02019440();                                /* extern */
s32 func_020195a0();                                /* extern */
M2C_UNK func_02019fb4(); /* extern */
M2C_UNK func_021144c4();              /* extern */
extern M2C_UNK data_0213a6a0;
extern M2C_UNK data_0213a6d0;
extern M2C_UNK data_0213a6e8;
extern M2C_UNK data_0213a6fc;
extern M2C_UNK data_02158200;
extern M2C_UNK data_02158280;
extern M2C_UNK data_021582c0;

void func_020194d0(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020193ec();
        return;
    }
    if ((M2C_FIELD(&data_02158200, s32 *, 0x1C) == 2) && (temp_r0 = M2C_FIELD(arg0, u16 *, 8), (temp_r0 != 3))) {
        if ((temp_r0 != 4) && (temp_r0 == 5)) {
            func_02019fb4(&data_0213a6a0, M2C_FIELD(arg0, u8 *, 0xA), M2C_FIELD(arg0, u8 *, 0xB), M2C_FIELD(arg0, u8 *, 0xC),
                          (s32) M2C_FIELD(arg0, u8 *, 0xD), (s32) M2C_FIELD(arg0, u8 *, 0xE),
                          (s32) M2C_FIELD(arg0, u8 *, 0xF));
            if (((u32) M2C_FIELD(arg0, u16 *, 0x36) < 8U) ||
                (M2C_FIELD(arg0, s32 *, 0x3C) != M2C_FIELD(&data_02158280, s32 *, 8))) {
                func_02019fb4(&data_0213a6d0);
                goto block_16;
            }
            if (!(1 & M2C_FIELD(arg0, u8 *, 0x43))) {
                func_02019fb4(&data_0213a6e8);
                goto block_16;
            }
            func_02019fb4(&data_0213a6fc);
            func_021144c4(&data_021582c0, 0xC0);
            if (M2C_FIELD(&data_02158200, M2C_UNK(**)(M2C_UNK *), 0x2C) != NULL) {
                M2C_FIELD(&data_02158200, M2C_UNK(**)(M2C_UNK *), 0x2C)(&data_021582c0);
            }
            if (M2C_FIELD(&data_02158200, u16 *, 0xA) != 0) {
                if (func_020195a0() == 0) {
                    func_020193a4(9);
                }
            } else {
                goto block_16;
            }
        } else {
        block_16:
            if (func_02019440() == 0) {
                func_020193a4(9);
            }
        }
    }
}
