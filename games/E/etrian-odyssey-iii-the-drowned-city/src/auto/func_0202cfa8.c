/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002efc();                         /* extern */
M2C_UNK func_0200cb80();                            /* extern */
M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202cfa8(void) {
    if (M2C_FIELD(&data_020ff394, u16 *, 0) == 0) {
        return 1;
    }
    func_0200cb80();
    func_02002efc(M2C_FIELD(&data_020ff394, u16 *, 0));
    M2C_FIELD(&data_020ff394, u16 *, 0) = 0U;
    if ((M2C_FIELD(&data_020ff394, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14) != 0)) {
        func_0202b6e4();
        M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14) = 0;
    }
    return 1;
}
