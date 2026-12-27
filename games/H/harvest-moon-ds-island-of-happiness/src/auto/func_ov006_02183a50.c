#include "m2c.h"

M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176f08();        /* extern */
M2C_UNK func_ov006_02183aa8();                      /* extern */
M2C_UNK func_ov006_02185144();                      /* extern */
M2C_UNK func_ov006_02185b04();                      /* extern */
extern M2C_UNK func_ov006_02183b14;

void func_ov006_02183a50(void) {
    s32 sp0;

    func_ov006_02185144();
    func_ov006_02176f08(0, &sp0);
    func_ov006_02183aa8();
    func_ov006_02172d78(0x31, -1, 0);
    if (sp0 != 2) {
        func_ov006_02173400();
    }
    if (sp0 == 1) {
        func_ov006_02185b04();
    }
    func_ov006_02176ea8(&func_ov006_02183b14);
}
