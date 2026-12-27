/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206d2b4();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207f0cc();                      /* extern */
s32 func_ov000_02081c90();                          /* extern */
extern M2C_UNK func_ov000_02075cc8;

void func_ov000_02076c74(void) {
    if (func_ov000_02081c90() != 0) {
        return;
    }
    func_ov000_0206d2b4();
    func_ov000_0207f0cc();
    func_ov000_02071554(&func_ov000_02075cc8);
}
