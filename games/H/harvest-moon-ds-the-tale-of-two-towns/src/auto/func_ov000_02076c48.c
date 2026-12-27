/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_02081c38();                      /* extern */
s32 func_ov000_02081c7c();                          /* extern */
extern M2C_UNK func_ov000_02076c74;

void func_ov000_02076c48(void) {
    if (func_ov000_02081c7c() != 0) {
        return;
    }
    func_ov000_020806c0(6);
    func_ov000_02081c38();
    func_ov000_02071554(&func_ov000_02076c74);
}
