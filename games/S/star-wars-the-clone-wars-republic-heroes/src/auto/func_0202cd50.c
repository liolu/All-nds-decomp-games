/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c660();           /* extern */
extern M2C_UNK data_020a41d8;
extern M2C_UNK data_020a41e8;
extern M2C_UNK func_0202cd80;

s32 func_0202cd50(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0206c660(arg3, &data_020a41d8);
    func_0206c660(arg3, &data_020a41e8);
    M2C_FIELD(arg3, M2C_UNK **, 0x188) = &func_0202cd80;
    return arg0;
}
