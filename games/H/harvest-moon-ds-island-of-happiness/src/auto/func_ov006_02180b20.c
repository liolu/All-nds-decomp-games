#include "m2c.h"

M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02180b5c();                      /* extern */
M2C_UNK func_ov006_02172518();               /* extern */
extern s8 data_ov006_02194ff8;
extern M2C_UNK func_ov006_02180bdc;

void func_ov006_02180b20(void) {
    data_ov006_02194ff8 = 0;
    func_ov006_02180b5c();
    func_ov006_02173400();
    func_ov006_02172fac(0x25);
    func_ov006_02172518(0x1);
    func_ov006_02176ea8(&func_ov006_02180bdc);
}
