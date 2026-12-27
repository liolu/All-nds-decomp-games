/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_ov006_02172860();                          /* extern */
M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_021732d8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
M2C_UNK func_ov006_0218b060();                   /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
M2C_UNK func_ov006_0218d3a8();                   /* extern */
extern M2C_UNK data_ov006_02194fa8;
extern M2C_UNK func_ov006_02177a0c;
extern M2C_UNK func_ov006_02177f84;
extern M2C_UNK func_ov006_02178594;
extern M2C_UNK func_ov006_02179810;

void func_ov006_02178f94(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if (func_ov006_02172860() == 0) {
        return;
    }
    func_ov006_0218d3a8(M2C_FIELD(&data_ov006_02194fa8, s32 *, 8));
    func_ov006_021732d8();
    func_ov006_02172e4c();
    func_ov006_0218b060(M2C_FIELD(&data_ov006_02194fa8, s32 *, 4));
    func_ov006_0218c50c(1, 1);
    func_ov006_0218c50c(0, 0x14);
    if (M2C_FIELD(&data_ov006_02194fa8, u8 *, 1) == 0) {
        func_ov006_02176eb8(0, 0);
        func_ov006_02176ea8(&func_ov006_02177a0c);
        return;
    }
    switch (M2C_FIELD(&data_ov006_02194fa8, u8 *, 0)) { /* irregular */
        case 0:
            func_ov006_02176eb8(0, 1);
            func_ov006_02176ea8(&func_ov006_02178594);
            return;
        case 1:
            func_ov006_02176eb8(0, 1);
            func_ov006_02176ea8(&func_ov006_02177f84);
            return;
        case 2:
            func_ov006_02176eb8(0, 1);
            func_ov006_02176ea8(&func_ov006_02179810);
            return;
    }
}
