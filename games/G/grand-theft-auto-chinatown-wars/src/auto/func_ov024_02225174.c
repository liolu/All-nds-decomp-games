/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov024_02226888;

void *func_ov024_02225174(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov024_02226888;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_02001c44(arg0 + 0x38);
    M2C_FIELD(arg0, s8 *, 0x34)  = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    return arg0;
}
