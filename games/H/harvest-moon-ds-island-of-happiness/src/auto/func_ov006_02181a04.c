#include "m2c.h"

M2C_UNK func_ov006_02172518();               /* extern */
M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172f24();               /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02181a6c();                      /* extern */
M2C_UNK func_ov006_02185110();                      /* extern */
M2C_UNK func_ov006_02185178();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern M2C_UNK data_ov006_02195008;
extern M2C_UNK func_ov006_02181b14;

void func_ov006_02181a04(void) {
    M2C_FIELD(&data_ov006_02195008, s16 *, 2) = 0;
    M2C_FIELD(&data_ov006_02195008, s8 *, 0)  = 0;
    func_ov006_02181a6c();
    func_ov006_02172d78(0x33, -1, 0);
    func_ov006_02173400();
    func_ov006_02172f24(2);
    func_ov006_02172fac(0x33);
    func_ov006_02172518(0);
    func_ov006_02185110();
    func_ov006_02185178();
    func_ov006_021861c8(0xA);
    func_ov006_02176ea8(&func_ov006_02181b14);
}
