#include "m2c.h"

M2C_UNK func_ov006_02172518();               /* extern */
M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172f24();               /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176814();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0217a8fc();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern M2C_UNK data_ov006_02194fcc;
extern M2C_UNK func_ov006_0217a9a4;

void func_ov006_0217a89c(void) {
    M2C_FIELD(&data_ov006_02194fcc, s16 *, 2) = 0;
    func_ov006_0217a8fc();
    func_ov006_02173400();
    func_ov006_02172d78(0x36, -1, 0);
    func_ov006_02172f24(2);
    func_ov006_02172fac(0x22);
    func_ov006_02172518(0);
    func_ov006_02176814();
    func_ov006_021861c8(0xB);
    func_ov006_02176ea8(&func_ov006_0217a9a4);
}
