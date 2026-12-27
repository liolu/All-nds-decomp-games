/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014bf0();                         /* extern */
s32 func_0201547c();                   /* extern */
M2C_UNK func_02023244();                            /* extern */
M2C_UNK func_02024d64();                     /* extern */
extern M2C_UNK data_0205fe50;

s32 func_020247fc(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s16 *, 0x548) = 0;
    func_02024d64(0x1E);
    if (M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0x10), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_0201547c(M2C_FIELD(&data_0205fe50, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s32 *, 0x508),
                                    M2C_FIELD(&data_0205fe50, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_02014bf0(M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s8 *, 0x50D) = 1;
        return 0;
    }
    func_02014bf0(M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s8 *, 0x50D) = 1;
    func_02023244();
    return 0;
}
