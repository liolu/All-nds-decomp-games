#include "m2c.h"

M2C_UNK func_ov005_021735a0();                      /* extern */
M2C_UNK func_ov005_0217e574();                      /* extern */
M2C_UNK func_ov008_021bee04();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_0217265c(void) {
    func_ov008_021bee04();
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 4) != 0) {
        func_ov005_0217e574();
        M2C_FIELD(&data_ov005_02186178, u16 *, 0xA) = (u16) (M2C_FIELD(&data_ov005_02186178, u16 *, 0xA) + 1);
        if ((u32) M2C_FIELD(&data_ov005_02186178, u16 *, 0xA) > 0xB4U) {
            func_ov005_021735a0();
            M2C_FIELD(&data_ov005_02186178, u16 *, 0xA) = 0U;
        }
    }
    if ((M2C_FIELD(&data_ov005_02186178, u8 *, 5) == 0) || (M2C_FIELD(&data_ov005_02186178, u8 *, 6) != 0)) {
        return 0x17;
    }
    return 0x16;
}
