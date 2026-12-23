/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006a70();            /* extern */
M2C_UNK func_020885f0();                         /* extern */
extern M2C_UNK data_020a24f8;
extern M2C_UNK data_020a252c;
extern s32 data_020accac;
extern s32 data_020accb0;
extern s32 data_020c5ebc;

void *func_02008284(void *arg0) {
    func_02006a70(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a24f8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a252c;
    func_020885f0(data_020c5ebc);
    return arg0;
}
