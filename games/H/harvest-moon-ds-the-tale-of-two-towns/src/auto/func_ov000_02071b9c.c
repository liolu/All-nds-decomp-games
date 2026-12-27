/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027994();                     /* extern */
M2C_UNK func_02029964();                            /* extern */
s32 func_ov000_0206cd6c(); /* extern */
s32 func_ov000_02086b28();          /* extern */
extern s32 data_ov000_0208ec74;
extern M2C_UNK func_ov000_02071d10;
extern M2C_UNK func_ov000_02071d28;
extern M2C_UNK func_ov000_02071d38;

void func_ov000_02071b9c(void) {
    data_ov000_0208ec74 = func_ov000_02086b28(0xC, -4);
    if (func_ov000_0206cd6c(0xF, 0x40, &func_ov000_02071d10, &func_ov000_02071d28, &func_ov000_02071d38, 0x800) != 1) {
        func_02029964();
    }
    func_02027994(0xA);
}
