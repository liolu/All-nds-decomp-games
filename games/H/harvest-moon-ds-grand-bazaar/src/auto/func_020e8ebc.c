#include "m2c.h"

s32 func_020b64cc(); /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK data_0227e344;
extern M2C_UNK func_020e8f54;

s32 func_020e8ebc(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    func_020e8b00(4);
    if (func_020b64cc(&func_020e8f54, M2C_FIELD(&data_0227e344, void **, 4) + 0x1060,
                      (u16) M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x12A4),
                      M2C_FIELD(&data_0227e344, void **, 4) + 0xF80,
                      (s32) (u16) M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x12A0), 1) == 2) {
        return 1;
    }
    func_020e8b7c();
    return 0;
}
