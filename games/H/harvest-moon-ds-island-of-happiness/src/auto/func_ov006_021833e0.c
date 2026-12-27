#include "m2c.h"

M2C_UNK func_ov006_02172518();               /* extern */
M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172f24();               /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02173470();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176f08();        /* extern */
M2C_UNK func_ov006_0218346c();                      /* extern */
M2C_UNK func_ov006_02183514();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern s8 data_ov006_0219501c;
extern M2C_UNK func_ov006_021835ac;

void func_ov006_021833e0(void) {
    s32 sp0;

    data_ov006_0219501c = 0;
    func_ov006_0218346c();
    func_ov006_02176f08(0, &sp0);
    if (sp0 == 0) {
        func_ov006_02172d78(0x31, -1, 0);
    }
    func_ov006_02172f24(2);
    if (sp0 == 0) {
        func_ov006_02173400();
    }
    func_ov006_02172fac(0x2C);
    func_ov006_02172518(0);
    func_ov006_02183514();
    func_ov006_02173470(0);
    func_ov006_021861c8(0xC);
    func_ov006_02176ea8(&func_ov006_021835ac);
}
