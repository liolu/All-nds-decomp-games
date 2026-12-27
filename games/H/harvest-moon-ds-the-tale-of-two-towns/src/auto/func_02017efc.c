/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02017554();          /* extern */
M2C_UNK func_02017aa8();                         /* extern */
M2C_UNK func_02017e40();   /* extern */
M2C_UNK func_02029964();                            /* extern */
extern M2C_UNK func_02017df0;

void func_02017efc(s32 arg0) {
    if (arg0 == 0) {
        func_02029964();
    }
    func_02017e40(0, 0, 0);
    func_02017aa8(arg0);
    func_02017554(&func_02017df0, 0);
}
