/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207ae7c();                      /* extern */
M2C_UNK func_ov000_0207ae80();                      /* extern */
s32 func_ov000_02081c90();                          /* extern */
extern M2C_UNK func_ov000_0207ae84;

void func_ov000_0207ae54(void) {
    func_ov000_0207ae7c();
    func_ov000_0207ae80();
    if (func_ov000_02081c90() != 0) {
        return;
    }
    func_ov000_02071554(&func_ov000_0207ae84);
}
