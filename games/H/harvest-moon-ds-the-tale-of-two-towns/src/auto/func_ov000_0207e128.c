/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02081c90();                          /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern M2C_UNK func_ov000_0207e15c;

void func_ov000_0207e128(void) {
    if (func_ov000_02081c90() != 0) {
        return;
    }
    func_ov000_02085cb8(3, 0, 0x14, 8);
    func_ov000_02071554(&func_ov000_0207e15c);
}
