/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02004544();                      /* extern */
M2C_UNK func_0209b198();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
M2C_UNK func_020c5d5c();                            /* extern */
M2C_UNK func_020c5dd0();                     /* extern */
M2C_UNK func_020de090();                      /* extern */
M2C_UNK func_020ec544();                      /* extern */
M2C_UNK func_020fb9b8();                      /* extern */
M2C_UNK func_02108ae4();                      /* extern */
M2C_UNK func_0211f5d0();                      /* extern */
M2C_UNK func_0212bfa0();                      /* extern */
M2C_UNK func_0212fd98();                      /* extern */
M2C_UNK func_021309a0();                   /* extern */
M2C_UNK func_021370d4();                      /* extern */
M2C_UNK func_02156100(); /* extern */
extern M2C_UNK data_0217f87c;
extern M2C_UNK data_0218fe60;
extern M2C_UNK data_0218fe88;
extern M2C_UNK data_0218fea8;
extern M2C_UNK data_022bfe10;
extern M2C_UNK func_021234f0;

void *func_02123500(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218fe60;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0218fe88;
    func_020c5dd0(0);
    func_020c5d5c();
    func_020c5d5c();
    func_021309a0(&data_022bfe10);
    M2C_FIELD(arg0, M2C_UNK **, 0x36A4) = &data_0218fea8;
    func_02156100(arg0 + 0x36A8, 0xA, 0x20, &func_021234f0);
    func_0209b198(arg0 + 0x369C);
    func_02004544(arg0 + 0x3664);
    func_020ec544(arg0 + 0x3658);
    func_0212bfa0(arg0 + 0x35D8);
    func_0212fd98(arg0 + 0x35D0);
    func_020de090(arg0 + 0x35AC);
    func_02108ae4(arg0 + 0x30C0);
    func_0211f5d0(arg0 + 0x2944);
    func_020fb9b8(arg0 + 0x394);
    func_021370d4(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f87c;
    func_020c4314(arg0);
    return arg0;
}
