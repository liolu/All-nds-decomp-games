/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
s32 func_ov001_02134d58();                          /* extern */
s32 func_ov001_02134df4();                          /* extern */
extern M2C_UNK data_ov001_0224ba20;

void func_ov001_02134cf4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02134c98();
        func_ov001_02134c34(9);
        return;
    }
    if (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x3C) != 0) {
        if (func_ov001_02134d58() != 0) {
            return;
        }
        func_ov001_02134c34(9);
        return;
    }
    if (func_ov001_02134df4() != 0) {
        return;
    }
    func_ov001_02134c34(9);
}
