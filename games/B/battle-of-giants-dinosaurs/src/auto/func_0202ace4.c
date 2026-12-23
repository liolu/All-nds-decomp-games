/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202ad10();                      /* extern */
s32 func_0205ae40();                             /* extern */
extern M2C_UNK data_020b4f50;
extern s32 data_020d1030;

void *func_0202ace4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4f50;
    M2C_FIELD(arg0, void **, 4)    = arg0;
    func_0202ad10(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0205ae40(data_020d1030);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return arg0;
}
