/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204a5c4();                         /* extern */
M2C_UNK func_020eb6c4();                   /* extern */
M2C_UNK func_020ebaec();         /* extern */
extern M2C_UNK data_02146e70;
extern M2C_UNK data_02146eb8;

s32 func_0209f554(s32 arg0) {
    func_020ebaec(&data_02146e70, 0x64, 1);
    func_020eb6c4(&data_02146eb8);
    func_0204a5c4(arg0);
    return arg0;
}
