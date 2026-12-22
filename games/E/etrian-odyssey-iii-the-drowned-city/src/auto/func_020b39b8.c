/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b76c();                                /* extern */
M2C_UNK func_ov003_02148a60();               /* extern */
M2C_UNK func_ov003_021494c0();                      /* extern */
extern s32 data_02135e54;

void func_020b39b8(void) {
    if (func_0201b76c() != 0x13) {
        func_ov003_021494c0();
        data_02135e54 = 0;
    }
    func_ov003_02148a60(0);
}
