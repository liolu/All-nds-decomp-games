/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cb024();                            /* extern */
M2C_UNK func_020cc180();                         /* extern */
M2C_UNK func_020d1d44();                         /* extern */
s32 func_020d20ec();                   /* extern */
extern M2C_UNK data_02115680;

s32 func_020cbd9c(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s16 *, 0x548) = 0;
    func_020cc180(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_02115680, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_020d20ec(M2C_FIELD(&data_02115680, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_02115680, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_020d1d44(M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_020d1d44(M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s8 *, 0x50D) = 1;
    func_020cb024();
    return 0;
}
