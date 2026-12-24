/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ad6bc();                      /* extern */
M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b4680();              /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov023_022212e4(void *arg0) {
    func_020b43d0(&data_021ebfe8, 0x256, 0x7F, 3, 0, 0, 0x3F);
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad6bc(arg0 + 0x1C);
    }
    func_020ad8fc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x24));
    func_020b4680(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0x24));
    func_020af454(arg0);
}
