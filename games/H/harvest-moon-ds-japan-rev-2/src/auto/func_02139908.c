/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                         /* extern */
M2C_UNK func_020c3014();                      /* extern */
M2C_UNK func_020c4a14();                     /* extern */
M2C_UNK func_020c4ad0();                     /* extern */
M2C_UNK func_0212ec54();                   /* extern */
M2C_UNK func_02131644();                            /* extern */
M2C_UNK func_0213530c();                      /* extern */
extern M2C_UNK data_0217dc7c;
extern M2C_UNK data_0218e764;
extern M2C_UNK data_0218e780;
extern M2C_UNK data_0218e7b4;
extern M2C_UNK data_022be210;

void *func_02139908(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e764;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0218e780;
    func_020c4ad0(0);
    func_020c4a14(1);
    func_0212ec54(&data_022be210);
    func_02131644();
    M2C_FIELD(arg0, M2C_UNK **, 0x3AC) = &data_0218e7b4;
    func_020c3008(M2C_FIELD(arg0, s32 *, 0x3B0));
    M2C_FIELD(arg0, s32 *, 0x3B0)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3A0) = &data_0218e7b4;
    func_020c3008(M2C_FIELD(arg0, s32 *, 0x3A4));
    M2C_FIELD(arg0, s32 *, 0x3A4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x394) = &data_0218e7b4;
    func_020c3008(M2C_FIELD(arg0, s32 *, 0x398));
    M2C_FIELD(arg0, s32 *, 0x398) = 0;
    func_0213530c(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217dc7c;
    func_020c3014(arg0);
    return arg0;
}
