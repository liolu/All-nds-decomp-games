/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02068cd8();                      /* extern */
M2C_UNK func_ov000_020801d0();                /* extern */
M2C_UNK func_ov000_02086b4c();             /* extern */
extern M2C_UNK data_ov000_0208ec44;
extern M2C_UNK data_ov000_0208ec48;

void func_ov000_02070fe0(s32 arg0) {
    func_ov000_02068cd8();
    if (arg0 != 0) {
        if ((M2C_FIELD(M2C_FIELD(&data_ov000_0208ec44, void **, 4), u8 *, 0x116) == 0) &&
            (M2C_FIELD(&data_ov000_0208ec44, u8 *, 0) == 1)) {
            func_ov000_020801d0(M2C_FIELD(&data_ov000_0208ec44, void **, 4) + 0x117);
        }
    }
    func_ov000_02086b4c(&data_ov000_0208ec48);
}
