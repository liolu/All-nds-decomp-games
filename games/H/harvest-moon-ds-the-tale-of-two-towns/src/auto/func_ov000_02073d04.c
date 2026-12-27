/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02073d24();                      /* extern */
extern M2C_UNK func_ov000_02073d8c;

void func_ov000_02073d04(void) {
    func_ov000_02073d24();
    func_ov000_0206d9cc(0x1A);
    func_ov000_02071554(&func_ov000_02073d8c);
}
