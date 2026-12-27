/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov000_0206e384();                          /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
extern M2C_UNK func_ov000_02076f80;

void func_ov000_02076f60(void) {
    if (func_ov000_0206e384() == 0xFF) {
        return;
    }
    func_ov000_02071554(&func_ov000_02076f80);
}
