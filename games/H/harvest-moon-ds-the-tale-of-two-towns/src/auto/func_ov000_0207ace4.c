/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207ad04();                      /* extern */
M2C_UNK func_ov000_0207ffec();                      /* extern */
extern M2C_UNK func_ov000_0207ad98;

void func_ov000_0207ace4(void) {
    func_ov000_0207ad04();
    func_ov000_0206de04();
    func_ov000_0207ffec();
    func_ov000_02071554(&func_ov000_0207ad98);
}
