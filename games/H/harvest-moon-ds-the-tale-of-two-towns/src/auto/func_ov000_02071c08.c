/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
s32 func_ov000_0206ce54();                          /* extern */
M2C_UNK func_ov000_02086b4c();             /* extern */
extern M2C_UNK data_ov000_0208ec74;

void func_ov000_02071c08(void) {
    if (func_ov000_0206ce54() != 1) {
        func_02029964();
    }
    func_ov000_02086b4c(&data_ov000_0208ec74);
}
