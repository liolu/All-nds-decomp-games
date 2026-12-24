/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8384(); /* extern */
M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020b4680();              /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov010_02221360(void *arg0) {
    s32 sp28;
    s32 sp24;

    sp28 = 0xA * M2C_FIELD(arg0, s32 *, 0xB4);
    sp24 = M2C_FIELD(arg0, s32 *, 0xB4) + 5;
    func_020a8384(&data_021ec7a8, 0x4D1, arg0 + 0xB4, &sp28, &sp24, 0, 0, 0, 0x96, 1, 1, 1, 1);
    func_020ad8fc(&data_021ec67c, sp28);
    func_020b4680(&data_021ebfe1, sp28);
}
