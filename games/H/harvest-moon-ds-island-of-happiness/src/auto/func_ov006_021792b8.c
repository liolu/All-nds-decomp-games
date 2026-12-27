/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov006_021725e8();                      /* extern */
M2C_UNK func_ov006_02173528();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
s32 func_ov006_02177228();                          /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c114();               /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern u8 data_ov006_02194fb4;
extern M2C_UNK func_ov006_021793d4;
extern M2C_UNK func_ov006_02179b5c;
extern M2C_UNK func_ov006_02179d44;

void func_ov006_021792b8(void) {
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if (func_ov006_02177228() == 0) {
        return;
    }
    func_ov006_02173528();
    func_ov006_021725e8();
    func_ov006_0218c114(0);
    func_ov006_0218c50c(0, 0x15);
    func_ov006_02176eb8(0, 1);
    if (data_ov006_02194fb4 == 0) {
        func_ov006_02176ea8(&func_ov006_02179d44);
        return;
    }
    if (data_ov006_02194fb4 == 2) {
        func_ov006_02176ea8(&func_ov006_02179b5c);
        return;
    }
    func_ov006_02176ea8(&func_ov006_021793d4);
}
