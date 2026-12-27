/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
extern M2C_UNK func_ov000_02073c54;

void func_ov000_02073c2c(void) {
    if (func_ov000_0206d244() != 0) {
        return;
    }
    func_ov000_020806c0(6);
    func_ov000_02071554(&func_ov000_02073c54);
}
