/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006a70();            /* extern */
extern M2C_UNK data_020a2650;
extern M2C_UNK data_020a2684;
extern s32 data_020accac;
extern s32 data_020accb0;

void *func_020092f8(void *arg0) {
    func_02006a70(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2650;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2684;
    M2C_FIELD(arg0, s16 *, 0x1E)   = 0;
    M2C_FIELD(arg0, s16 *, 0x20)   = 0;
    M2C_FIELD(arg0, s16 *, 0x1E)   = 2;
    return arg0;
}
