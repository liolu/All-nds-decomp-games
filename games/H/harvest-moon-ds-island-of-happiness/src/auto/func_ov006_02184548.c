#include "m2c.h"

M2C_UNK func_ov006_021725e8();                      /* extern */
s32 func_ov006_02172860();                          /* extern */
M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
M2C_UNK func_ov006_02186f50();                      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c114();               /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern u8 data_ov006_0219502c;
extern M2C_UNK func_ov006_02181ee8;
extern M2C_UNK func_ov006_02183ca4;
extern M2C_UNK func_ov006_02183eb0;

void func_ov006_02184548(void) {
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if ((data_ov006_0219502c == 2) && (func_ov006_0218b9a4(1) != 0)) {
        return;
    }
    if (func_ov006_02172860() == 0) {
        return;
    }
    func_ov006_02186f50();
    func_ov006_021725e8();
    func_ov006_0218c114(0);
    if ((u32) (u8) (data_ov006_0219502c + 0xFE) <= 1U) {
        func_ov006_02172e4c();
        func_ov006_0218c50c(1, 1);
    }
    func_ov006_0218c50c(0, 0x15);
    if (data_ov006_0219502c == 2) {
        func_ov006_02176eb8(2, 1);
        func_ov006_02176ea8(&func_ov006_02181ee8);
        return;
    }
    if (data_ov006_0219502c == 3) {
        func_ov006_02176eb8(2, 1);
        func_ov006_02176ea8(&func_ov006_02183eb0);
        return;
    }
    func_ov006_02176eb8(0, 0);
    func_ov006_02176ea8(&func_ov006_02183ca4);
}
