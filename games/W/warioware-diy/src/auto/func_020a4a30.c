#include "m2c.h"

M2C_UNK func_0209e740();                         /* extern */
s32 func_0209ef90();                   /* extern */
M2C_UNK func_020a3554();                            /* extern */
M2C_UNK func_020a4fac();                     /* extern */
extern M2C_UNK data_021dd620;

s32 func_020a4a30(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s16 *, 0x548) = 0;
    func_020a4fac(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_0209ef90(M2C_FIELD(&data_021dd620, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_021dd620, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_0209e740(M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_0209e740(M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s8 *, 0x50D) = 1;
    func_020a3554();
    return 0;
}
