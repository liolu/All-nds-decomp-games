/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020170ac();                            /* extern */
M2C_UNK func_02089230();                     /* extern */
M2C_UNK func_0209dbf8();                            /* extern */
s16 func_020a805c();                       /* extern */
s32 func_020a824c();                                /* extern */
s32 func_020a8a1c();                       /* extern */
extern u16 data_021c2cd8;
extern s32 data_021c2cf4;
extern s32 data_021c2cfc;
extern M2C_UNK data_021c2d40;
extern M2C_UNK data_021c2e40;
extern M2C_UNK func_02088680;

s32 func_02088888(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    if (data_021c2cfc != 2) {
        func_0209dbf8();
    }
    temp_r0 = func_020a824c();
    if (temp_r0 == 0x8000) {
        func_02089230(3);
        return 0;
    }
    if (temp_r0 == 0) {
        func_02089230(0x16);
        return 0;
    }
    if (data_021c2cd8 == 0) {
        do {
            M2C_FIELD(&data_021c2d40, u16 *, 4) = (u16) (M2C_FIELD(&data_021c2d40, u16 *, 4) + 1);
            if ((u32) M2C_FIELD(&data_021c2d40, u16 *, 4) > 0x10U) {
                M2C_FIELD(&data_021c2d40, u16 *, 4) = 1U;
                temp_r0_2                           = data_021c2cf4 - 1;
                data_021c2cf4                       = temp_r0_2;
                if (temp_r0_2 == 0) {
                    func_020170ac();
                    data_021c2cf4 = 0xB4;
                }
            }
            var_r0 = temp_r0 & (1 << (M2C_FIELD(&data_021c2d40, u16 *, 4) - 1));
        } while (var_r0 == 0);
    } else {
        var_r0                                    = (s32) &data_021c2d40;
        M2C_FIELD((s32) &data_021c2d40, u16 *, 4) = (u16) data_021c2cd8;
    }
    M2C_FIELD(&data_021c2d40, s16 *, 6)      = func_020a805c((M2C_UNK *) var_r0);
    M2C_FIELD(&data_021c2d40, M2C_UNK **, 0) = &data_021c2e40;
    if (func_020a8a1c(&func_02088680) == 2) {
        return 1;
    }
    func_02089230();
    return 0;
}
