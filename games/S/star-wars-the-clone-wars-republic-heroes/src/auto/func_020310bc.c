/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202771c();                            /* extern */
M2C_UNK func_0202ccc4();                      /* extern */
extern M2C_UNK data_020a4b0c;
extern M2C_UNK data_020a4b70;
extern M2C_UNK data_020a4b9c;
extern M2C_UNK data_020a4bac;

void *func_020310bc(void *arg0, s32 arg1) {
    func_0202771c();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a4b0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_020a4b70;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_020a4b9c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC8) = &data_020a4bac;
    M2C_FIELD(arg0, s32 *, 0x1BC)     = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C0)     = 0;
    func_0202ccc4(arg0);
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    return arg0;
}
