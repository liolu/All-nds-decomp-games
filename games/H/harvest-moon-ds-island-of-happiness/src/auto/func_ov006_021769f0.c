#include "m2c.h"

M2C_UNK func_0201c0c8();                            /* extern */
s32 func_ov006_02176a7c();          /* extern */
M2C_UNK func_ov006_02176b18();                      /* extern */
M2C_UNK func_ov006_02176be0();                      /* extern */
M2C_UNK func_ov006_02176e58();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0218610c();                      /* extern */
M2C_UNK func_ov006_0218c9f4();                      /* extern */
M2C_UNK func_ov006_0218d054();                      /* extern */
M2C_UNK func_ov006_0218d938();                      /* extern */
M2C_UNK func_ov006_0218dad0();               /* extern */
extern M2C_UNK data_ov006_02194f6c;
extern M2C_UNK func_ov006_0217777c;

s32 func_ov006_021769f0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(&data_ov006_02194f6c, s32 *, 4) = arg0;
    if (func_ov006_02176a7c(arg1, arg2) == 0) {
        return -1;
    }
    M2C_FIELD(&data_ov006_02194f6c, u8 *, 1) = 0U;
    func_ov006_02176b18();
    func_ov006_02176be0();
    func_ov006_0218610c();
    func_ov006_02176ea8(&func_ov006_0217777c);
    do {
        func_ov006_0218c9f4();
        M2C_FIELD(&data_ov006_02194f6c, M2C_UNK(**)(), 0xC)();
        func_ov006_0218dad0(0);
        func_ov006_0218d054();
        func_ov006_0218d938();
        func_0201c0c8();
    } while (M2C_FIELD(&data_ov006_02194f6c, u8 *, 1) == 0);
    func_ov006_02176e58();
    return 0;
}
