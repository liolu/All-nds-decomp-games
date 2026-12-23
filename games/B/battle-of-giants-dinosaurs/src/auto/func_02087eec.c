/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02087dec();                      /* extern */
M2C_UNK func_020882d8();                    /* extern */
extern M2C_UNK data_020bb294;
extern s32 data_020d3484;

void *func_02087eec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bb294;
    func_020882d8(data_020d3484, M2C_FIELD(arg0, s32 *, 0xA8));
    func_020882d8(data_020d3484, M2C_FIELD(arg0, s32 *, 0xA4));
    func_02087dec(arg0);
    func_0203b81c(arg0);
    return arg0;
}
