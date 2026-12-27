#include "m2c.h"

M2C_UNK func_02026040();                         /* extern */
s32 func_02026890();                   /* extern */
M2C_UNK func_0202ae88();                            /* extern */
M2C_UNK func_0202c8e0();                     /* extern */
extern M2C_UNK data_020f24e0;

s32 func_0202c364(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s16 *, 0x548) = 0;
    func_0202c8e0(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_02026890(M2C_FIELD(&data_020f24e0, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_020f24e0, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_02026040(M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_02026040(M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s8 *, 0x50D) = 1;
    func_0202ae88();
    return 0;
}
