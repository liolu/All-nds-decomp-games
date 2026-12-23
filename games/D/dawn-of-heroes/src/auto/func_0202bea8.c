/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015210();                         /* extern */
M2C_UNK func_020159d0();              /* extern */
M2C_UNK func_02016070();           /* extern */
M2C_UNK func_0202bef4();                      /* extern */
extern M2C_UNK data_020a13f0;
extern M2C_UNK data_020a1404;
extern M2C_UNK data_020a1474;
extern M2C_UNK data_020a14dc;
extern M2C_UNK data_020a14f8;

void *func_0202bea8(void *arg0) {
    func_02015210(arg0 + 0x98);
    func_020159d0(arg0 + 0x4C, &data_020a1404);
    func_02016070(arg0, &data_020a13f0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a1474;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &data_020a14dc;
    M2C_FIELD(arg0, M2C_UNK **, 0x98) = &data_020a14f8;
    func_0202bef4(arg0);
    return arg0;
}
