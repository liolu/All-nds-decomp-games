/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b74c();                                /* extern */
M2C_UNK func_ov003_02148a60();               /* extern */
s32 func_ov003_02149380();                          /* extern */
s32 func_ov003_0214bb0c();                          /* extern */
extern s32 data_02135e54;

void func_020b3980(void) {
    if (func_ov003_0214bb0c() == 0) {
        data_02135e54 = func_ov003_02149380();
    }
    if (func_0201b74c() != 0x13) {
        return;
    }
    func_ov003_02148a60(1);
}
