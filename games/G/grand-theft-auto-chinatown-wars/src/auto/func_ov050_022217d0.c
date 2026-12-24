/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a85ac();              /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b455c();              /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;

void func_ov050_022217d0(void *arg0) {
    func_020b455c(&data_021ebfe8, 1);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x64), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x64), -1, 7, 1, 0, 1);
    func_020a85ac(&data_021ec7a8, 0x344);
}
