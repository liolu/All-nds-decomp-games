/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201accc();                      /* extern */
M2C_UNK func_02057fb4();                      /* extern */
M2C_UNK func_0205b30c();      /* extern */
M2C_UNK func_02097830();                      /* extern */
extern M2C_UNK data_020c3ca8;

void *func_0205b2c4(void *arg0) {
    func_0205b30c(arg0, &data_020c3ca8, 0x3D800);
    func_0201accc(arg0 + 0x14);
    func_02057fb4(arg0 + 0x16C);
    func_02097830(arg0 + 0x109C);
    M2C_FIELD(arg0, s32 *, 0x132C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1330) = 0;
    M2C_FIELD(arg0, s32 *, 0x1334) = 0;
    return arg0;
}
