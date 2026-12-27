#include "m2c.h"

M2C_UNK func_020b5360();                         /* extern */
s32 func_020b5bb0();                   /* extern */
M2C_UNK func_020c15bc();                            /* extern */
M2C_UNK func_020c3014();                     /* extern */
extern M2C_UNK data_02279c40;

s32 func_020c2a98(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s16 *, 0x548) = 0;
    func_020c3014(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_020b5bb0(M2C_FIELD(&data_02279c40, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_02279c40, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_020b5360(M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_020b5360(M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s8 *, 0x50D) = 1;
    func_020c15bc();
    return 0;
}
