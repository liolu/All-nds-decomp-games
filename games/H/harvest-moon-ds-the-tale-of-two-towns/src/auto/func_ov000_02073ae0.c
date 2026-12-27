/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206d9cc();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02073b00();                      /* extern */
extern M2C_UNK func_ov000_02073b68;

void func_ov000_02073ae0(void) {
    func_ov000_02073b00();
    func_ov000_0206d9cc(0x1F);
    func_ov000_02071554(&func_ov000_02073b68);
}
