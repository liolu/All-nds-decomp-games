/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_0206d2b4();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
extern M2C_UNK func_ov000_02073474;

void func_ov000_02073450(void) {
    if (func_ov000_0206d244() == -2) {
        return;
    }
    func_ov000_0206d2b4();
    func_ov000_02071554(&func_ov000_02073474);
}
