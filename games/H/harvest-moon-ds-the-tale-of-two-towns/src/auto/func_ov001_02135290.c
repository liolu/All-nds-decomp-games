/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02134c98();                      /* extern */
s32 func_ov001_021352e0();                          /* extern */
M2C_UNK func_ov001_021367a8();                      /* extern */
extern M2C_UNK data_ov001_02169bd0;
extern M2C_UNK data_ov001_0224ba20;

void func_ov001_02135290(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02134c98();
        func_ov001_021367a8();
        return;
    }
    if (func_ov001_021352e0() != 0) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38) != NULL) {
        M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_ov001_02169bd0);
    }
    func_ov001_021367a8();
}
