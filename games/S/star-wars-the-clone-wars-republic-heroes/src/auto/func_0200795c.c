/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006a70();            /* extern */
M2C_UNK func_020885f0();                         /* extern */
extern M2C_UNK data_020a23ac;
extern M2C_UNK data_020a23e0;
extern s32 data_020accac;
extern s32 data_020accb0;
extern s32 data_020c5ebc;

void *func_0200795c(void *arg0, s8 arg1, s8 arg2, s32 arg3) {
    func_02006a70(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a23ac;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a23e0;
    M2C_FIELD(arg0, s8 *, 0x1D)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x1E)    = arg2;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg3;
    func_020885f0(data_020c5ebc);
    return arg0;
}
