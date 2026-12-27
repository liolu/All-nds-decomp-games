#include "m2c.h"

M2C_UNK func_ov006_02172518();               /* extern */
M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172f24();               /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021815ec();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern s8 data_ov006_02195004;
extern M2C_UNK func_ov006_02181694;

void func_ov006_02181590(void) {
    data_ov006_02195004 = 0;
    func_ov006_021815ec();
    func_ov006_02173400();
    func_ov006_02172d78(0x37, -1, 0);
    func_ov006_02172f24(2);
    func_ov006_02172fac(0x24);
    func_ov006_02172518(0);
    func_ov006_021861c8(0xB);
    func_ov006_02176ea8(&func_ov006_02181694);
}
