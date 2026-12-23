/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020833d8();                      /* extern */
extern M2C_UNK data_021214ac;

void *func_02082290(void *arg0) {
    func_020833d8(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021214ac;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    func_020833d8(arg0 + 0x1C);
    func_020833d8(arg0 + 0x28);
    return arg0;
}
