/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209c2d8();                                /* extern */
M2C_UNK func_0209c904();                /* extern */
M2C_UNK func_0209c918();                /* extern */
s32 func_0209c92c();                         /* extern */
s32 func_0209ca18();                         /* extern */
M2C_UNK func_0209cea0();                         /* extern */
M2C_UNK func_0209cea8();                         /* extern */
extern s32 data_021ca0c8;

void func_0209cb5c(void) {
    func_0209c918(2, func_0209ca18(2));
    func_0209c904(2, func_0209c92c(2));
    if ((data_021ca0c8 != 0) && ((func_0209c2d8() & 3) != 1)) {
        return;
    }
    func_0209cea0(0x0200002B);
    func_0209cea8(0x023E0021);
}
