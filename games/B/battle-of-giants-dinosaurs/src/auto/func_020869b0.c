/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02086268();                      /* extern */
M2C_UNK func_020882e4();          /* extern */
extern M2C_UNK data_020bae8c;
extern M2C_UNK data_020baee4;
extern s32 data_020d3484;

void *func_020869b0(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bae8c;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020baee4;
    sp0                               = 0;
    func_020882e4(data_020d3484, arg0, &sp0);
    func_02086268(arg0);
    func_0203b81c(arg0);
    return arg0;
}
