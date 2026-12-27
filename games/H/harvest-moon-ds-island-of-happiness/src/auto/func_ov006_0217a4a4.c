#include "m2c.h"

M2C_UNK func_ov006_02172518();               /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021770e0();             /* extern */
M2C_UNK func_ov006_0217a4f0();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern s8 data_ov006_02194fc8;
extern M2C_UNK func_ov006_0217a570;
extern M2C_UNK func_ov006_0217a820;

void func_ov006_0217a4a4(void) {
    func_ov006_021770e0(&func_ov006_0217a820);
    data_ov006_02194fc8 = 0;
    func_ov006_0217a4f0();
    func_ov006_02172fac(0x1C);
    func_ov006_02172518(0);
    func_ov006_021861c8(0xB);
    func_ov006_02176ea8(&func_ov006_0217a570);
}
