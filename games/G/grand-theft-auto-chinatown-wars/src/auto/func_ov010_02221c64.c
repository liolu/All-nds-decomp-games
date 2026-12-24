/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov010_02221230();                      /* extern */
M2C_UNK func_ov010_02221258();                   /* extern */
M2C_UNK func_ov010_0222127c();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov010_02221c64(s32 arg0) {
    func_ov010_02221230();
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov010_02221258(arg0);
    func_ov010_0222127c(arg0);
}
