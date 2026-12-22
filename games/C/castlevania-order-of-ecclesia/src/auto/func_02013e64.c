#include "m2c.h"

M2C_UNK func_02012a2c();                            /* extern */
M2C_UNK func_020143e0();                     /* extern */
M2C_UNK func_ov039_022b9b88();                   /* extern */
s32 func_ov039_022ba3c4();             /* extern */
extern M2C_UNK data_020ff0a0;

s32 func_02013e64(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s16 *, 0x548) = 0;
    func_020143e0(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_ov039_022ba3c4(M2C_FIELD(&data_020ff0a0, s32 *, 4),
                                          M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s32 *, 0x508),
                                          M2C_FIELD(&data_020ff0a0, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_ov039_022b9b88(M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_ov039_022b9b88(M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s8 *, 0x50D) = 1;
    func_02012a2c();
    return 0;
}
