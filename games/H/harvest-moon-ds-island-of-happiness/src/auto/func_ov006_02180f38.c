#include "m2c.h"

M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02180f74();                      /* extern */
M2C_UNK func_ov006_02172518();               /* extern */
extern s8 data_ov006_02194ffc;
extern M2C_UNK func_ov006_02180ff4;

void func_ov006_02180f38(void) {
    data_ov006_02194ffc = 0;
    func_ov006_02180f74();
    func_ov006_02173400();
    func_ov006_02172fac(0x2A);
    func_ov006_02172518(0x2);
    func_ov006_02176ea8(&func_ov006_02180ff4);
}
