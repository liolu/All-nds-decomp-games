/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ad988(); /* extern */
M2C_UNK func_ov056_02225b64();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov056_02225cb0(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov056_02225b64(arg0);
    func_020ad988(&data_021ec67c, 0, 1, 1, 1);
}
