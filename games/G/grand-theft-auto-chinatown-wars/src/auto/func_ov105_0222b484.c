/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov105_0222ab94();                /* extern */
M2C_UNK func_ov105_0222ac40();                /* extern */
extern M2C_UNK data_ov105_0222d128;

void *func_ov105_0222b484(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov105_0222d128;
    func_ov105_0222ac40(arg0 + 0x20);
    func_02001c44(arg0 + 0xE0);
    func_ov105_0222ab94(arg0 + 0xF0);
    M2C_FIELD(arg0, s8 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    return arg0;
}
