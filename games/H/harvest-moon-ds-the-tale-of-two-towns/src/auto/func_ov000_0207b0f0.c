/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_02080728();                      /* extern */
extern M2C_UNK func_ov000_0207b11c;

void func_ov000_0207b0f0(void) {
    if (func_ov000_0206d244() != 0) {
        return;
    }
    func_ov000_02080728();
    func_ov000_020806c0(7);
    func_ov000_02071554(&func_ov000_0207b11c);
}
