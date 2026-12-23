/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020cb8();                            /* extern */
extern M2C_UNK data_021818d4;

void *func_0201d92c(void *arg0, void *arg1) {
    func_02020cb8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021818d4;
    M2C_FIELD(arg0, s32 *, 0x6C)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x70)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s8 *, 0x21)    = 0;
    return arg0;
}
