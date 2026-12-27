#include "m2c.h"

M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
s32 func_ov006_02177228();                          /* extern */
M2C_UNK func_ov006_0218c114();               /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern M2C_UNK data_ov006_02194fc4;
extern M2C_UNK func_ov006_02178a44;
extern M2C_UNK func_ov006_0217915c;
extern M2C_UNK func_ov006_02179d44;

void func_ov006_0217a3a8(void) {
    if (((M2C_FIELD(&data_ov006_02194fc4, u8 *, 0) != 0) || (M2C_FIELD(&data_ov006_02194fc4, u8 *, 1) == 0)) &&
        (func_ov006_02177228() == 0)) {
        return;
    }
    func_ov006_0218c114(0);
    func_ov006_0218c50c(0, 0x15);
    if (M2C_FIELD(&data_ov006_02194fc4, u8 *, 1) == 0) {
        func_ov006_02172e4c();
        func_ov006_0218c50c(1, 1);
    }
    func_ov006_02176eb8(0, 1);
    if (M2C_FIELD(&data_ov006_02194fc4, u8 *, 0) != 0) {
        func_ov006_02176ea8(&func_ov006_02179d44);
        return;
    }
    if (M2C_FIELD(&data_ov006_02194fc4, u8 *, 1) == 0) {
        func_ov006_0218c50c(1, 1);
        func_ov006_02176ea8(&func_ov006_02178a44);
        return;
    }
    func_ov006_02176ea8(&func_ov006_0217915c);
}
