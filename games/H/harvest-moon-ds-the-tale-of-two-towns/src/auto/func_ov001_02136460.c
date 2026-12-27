/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02014bf0();                             /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK data_ov001_0224ba20;

void func_ov001_02136460(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02134c98();
        func_ov001_02134c34(0xA);
        return;
    }
    if (func_02014bf0(M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x1C)) != 0) {
        func_ov001_02134c98();
        func_ov001_02134c34(0xA);
        return;
    }
    func_ov001_02134c34(1);
}
