#include "m2c.h"

M2C_UNK func_0204a980();                         /* extern */
s32 func_0204aef8();                   /* extern */
M2C_UNK func_0204f0d8();                            /* extern */
M2C_UNK func_02050a34();                     /* extern */
extern M2C_UNK data_0207f920;

s32 func_020504b8(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s16 *, 0x548) = 0;
    func_02050a34(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_0204aef8(M2C_FIELD(&data_0207f920, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_0207f920, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_0204a980(M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_0204a980(M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s8 *, 0x50D) = 1;
    func_0204f0d8();
    return 0;
}
