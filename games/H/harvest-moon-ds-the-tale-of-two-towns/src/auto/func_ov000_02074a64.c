/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02081c90();                          /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern M2C_UNK data_ov000_0208eca4;
extern M2C_UNK func_ov000_02074ac0;

void func_ov000_02074a64(void) {
    if (func_ov000_02081c90() != 0) {
        return;
    }
    if (M2C_FIELD(&data_ov000_0208eca4, u8 *, 1) == 0) {
        func_ov000_02085cb8(3, 1, 1, 8);
    }
    func_ov000_02085cb8(3, 0, 0x15, 8);
    func_ov000_02071554(&func_ov000_02074ac0);
}
