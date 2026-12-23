/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211b86c();                         /* extern */
s32 func_0211bd9c();                   /* extern */
M2C_UNK func_0211ecdc();                            /* extern */
M2C_UNK func_0211fe38();                         /* extern */
extern M2C_UNK data_02170440;

s32 func_0211fa54(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s16 *, 0x548) = 0;
    func_0211fe38(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_02170440, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_0211bd9c(M2C_FIELD(&data_02170440, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_02170440, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_0211b86c(M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_0211b86c(M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s8 *, 0x50D) = 1;
    func_0211ecdc();
    return 0;
}
