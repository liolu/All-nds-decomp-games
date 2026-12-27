/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
s32 func_ov001_02135768();                          /* extern */
s32 func_ov001_02135824();                          /* extern */
extern M2C_UNK data_ov001_02169c60;
extern M2C_UNK data_ov001_0224ba20;

void func_ov001_021356e0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02134c98();
        return;
    }
    func_ov001_02134c34(1);
    if (M2C_FIELD(&data_ov001_0224ba20, u16 *, 2) == 0) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x40) != 0) {
        if (func_ov001_02135768() != 0) {
            return;
        }
        func_ov001_02134c34(9);
        return;
    }
    if (func_ov001_02135824() != 0) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38) != NULL) {
        M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_ov001_02169c60);
    }
    func_ov001_02134c34(9);
}
