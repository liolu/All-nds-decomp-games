#include "m2c.h"

M2C_UNK func_02014f88();           /* extern */
s32 func_02036fdc();                        /* extern */
s32 func_02037010();                        /* extern */
extern M2C_UNK data_020c5c5c;

void func_02094b1c(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x5B) == 0) {
        return;
    }
    temp_r5 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x4C),
                            *((M2C_UNK *) ((s8 *) &data_020c5c5c + (M2C_FIELD(arg0, u8 *, 0x59) * 4))));
    func_02014f88(temp_r5, 0xE0,
                  func_02037010(M2C_FIELD(arg0, s32 *, 0x4C),
                                *((M2C_UNK *) ((s8 *) &data_020c5c5c + (M2C_FIELD(arg0, u8 *, 0x59) * 4)))));
    M2C_FIELD(arg0, u8 *, 0x5B) = 0U;
}
