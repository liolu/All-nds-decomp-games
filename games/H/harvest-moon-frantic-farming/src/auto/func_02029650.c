#include "m2c.h"

M2C_UNK func_02028174();                            /* extern */
M2C_UNK func_02029bcc();                     /* extern */
M2C_UNK func_02030dfc();                         /* extern */
s32 func_02031374();                   /* extern */
extern M2C_UNK data_02100f60;

s32 func_02029650(void) {
    s32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s16 *, 0x528) = 0;
    M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s16 *, 0x52A) = 0;
    M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s16 *, 0x526) = 0;
    M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s16 *, 0x548) = 0;
    func_02029bcc(0xA);
    if (M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 0xC), s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_02031374(M2C_FIELD(&data_02100f60, s32 *, 4),
                                    M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s32 *, 0x508),
                                    M2C_FIELD(&data_02100f60, u16 *, 0));
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_02030dfc(M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s32 *, 0x508));
        M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s8 *, 0x50D) = 1;
        return 0;
    }
    func_02030dfc(M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s32 *, 0x508));
    M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s8 *, 0x50D) = 1;
    func_02028174();
    return 0;
}
