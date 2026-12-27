/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
M2C_UNK func_ov000_02086750();      /* extern */
extern u8 data_ov000_0208eca0;
extern M2C_UNK func_ov000_020745d8;

void func_ov000_0207455c(void) {
    func_ov000_02085cb8(2, 0, 0x15, 8);
    func_ov000_02086750(0, 0x15);
    if (data_ov000_0208eca0 != 0) {
        func_ov000_02085cb8(2, 1, 1, 8);
        func_ov000_02086750(1, 1);
    }
    func_ov000_02071554(&func_ov000_020745d8);
}
