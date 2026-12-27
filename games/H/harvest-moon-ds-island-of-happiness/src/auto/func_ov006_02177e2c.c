#include "m2c.h"

M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_021732d8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
M2C_UNK func_ov006_0218b060();                   /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern M2C_UNK data_ov006_02194f9c;
extern M2C_UNK func_ov006_02178a44;
extern M2C_UNK func_ov006_02181ee8;

void func_ov006_02177e2c(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_021732d8();
    func_ov006_02172e4c();
    func_ov006_0218b060(M2C_FIELD(&data_ov006_02194f9c, s32 *, 4));
    func_ov006_0218c50c(1, 1);
    func_ov006_0218c50c(0, 0x14);
    switch (M2C_FIELD(&data_ov006_02194f9c, u8 *, 0)) { /* irregular */
        case 0:
            func_ov006_02176eb8(1, 0);
            func_ov006_02176ea8(&func_ov006_02181ee8);
            return;
        case 1:
            func_ov006_02176eb8(0, 0);
            func_ov006_02176ea8(&func_ov006_02178a44);
            return;
    }
}
