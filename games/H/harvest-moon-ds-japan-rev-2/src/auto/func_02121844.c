/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02004544();                      /* extern */
M2C_UNK func_02099fa8();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
M2C_UNK func_020c4a5c();                            /* extern */
M2C_UNK func_020c4ad0();                     /* extern */
M2C_UNK func_020dcaa0();                      /* extern */
M2C_UNK func_020eae18();                      /* extern */
M2C_UNK func_020f9fdc();                      /* extern */
M2C_UNK func_0210708c();                      /* extern */
M2C_UNK func_0211d91c();                      /* extern */
M2C_UNK func_0212a2bc();                      /* extern */
M2C_UNK func_0212e08c();                      /* extern */
M2C_UNK func_0212ec54();                   /* extern */
M2C_UNK func_0213530c();                      /* extern */
M2C_UNK func_021544f0(); /* extern */
extern M2C_UNK data_0217dc7c;
extern M2C_UNK data_0218e260;
extern M2C_UNK data_0218e288;
extern M2C_UNK data_0218e2a8;
extern M2C_UNK data_022be210;
extern M2C_UNK func_02121834;

void *func_02121844(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e260;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0218e288;
    func_020c4ad0(0);
    func_020c4a5c();
    func_020c4a5c();
    func_0212ec54(&data_022be210);
    M2C_FIELD(arg0, M2C_UNK **, 0x36A4) = &data_0218e2a8;
    func_021544f0(arg0 + 0x36A8, 0xA, 0x20, &func_02121834);
    func_02099fa8(arg0 + 0x369C);
    func_02004544(arg0 + 0x3664);
    func_020eae18(arg0 + 0x3658);
    func_0212a2bc(arg0 + 0x35D8);
    func_0212e08c(arg0 + 0x35D0);
    func_020dcaa0(arg0 + 0x35AC);
    func_0210708c(arg0 + 0x30C0);
    func_0211d91c(arg0 + 0x2944);
    func_020f9fdc(arg0 + 0x394);
    func_0213530c(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217dc7c;
    func_020c3014(arg0);
    return arg0;
}
