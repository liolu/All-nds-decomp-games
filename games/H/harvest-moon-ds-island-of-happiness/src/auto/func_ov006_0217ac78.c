#include "m2c.h"

M2C_UNK func_ov006_021725e8();                      /* extern */
s32 func_ov006_02172860();                          /* extern */
M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02176924();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c114();               /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern u8 data_ov006_02194fcc;
extern M2C_UNK func_ov006_0217ae38;
extern M2C_UNK func_ov006_02182c28;

void func_ov006_0217ac78(void) {
    M2C_UNK var_r0;

    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if ((data_ov006_02194fcc == 0) && (func_ov006_0218b9a4(1) != 0)) {
        return;
    }
    if (func_ov006_02172860() == 0) {
        return;
    }
    if (data_ov006_02194fcc != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_ov006_02176924(var_r0);
    func_ov006_021725e8();
    func_ov006_0218c114(0);
    if (data_ov006_02194fcc == 0) {
        func_ov006_02172e4c();
        func_ov006_0218c50c(1, 1);
    }
    func_ov006_0218c50c(0, 0x15);
    if (data_ov006_02194fcc == 0) {
        func_ov006_02176eb8(2, 1);
        func_ov006_02176ea8(&func_ov006_02182c28);
        return;
    }
    func_ov006_02176eb8(0, 0);
    func_ov006_02176ea8(&func_ov006_0217ae38);
}
