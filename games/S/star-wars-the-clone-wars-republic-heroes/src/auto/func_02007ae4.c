/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006a70();            /* extern */
M2C_UNK func_02086fe4();                            /* extern */
s32 func_02087064();                                /* extern */
M2C_UNK func_020885d8();                         /* extern */
extern M2C_UNK data_020a23f8;
extern M2C_UNK data_020a242c;
extern s32 data_020accac;
extern s32 data_020accb0;
extern s32 data_020c5ebc;

void *func_02007ae4(void *arg0) {
    func_02006a70(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a23f8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a242c;
    func_020885d8(data_020c5ebc);
    if (func_02087064() != 0) {
        func_02086fe4();
    }
    return arg0;
}
