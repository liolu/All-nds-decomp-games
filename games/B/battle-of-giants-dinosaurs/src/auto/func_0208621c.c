/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_0206d2dc();                      /* extern */
M2C_UNK func_020864b0();                 /* extern */
s32 func_02086538();                             /* extern */
extern M2C_UNK data_020bac6c;
extern M2C_UNK data_020bacc4;
extern s32 data_020d3480;
extern s32 data_020d3484;

void *func_0208621c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bac6c;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020bacc4;
    M2C_FIELD(arg0, s8 *, 0x78)       = 0;
    if (func_02086538(data_020d3484) != 0) {
        func_020864b0(data_020d3480, arg0);
    }
    func_0206d2dc(arg0);
    func_0203b81c(arg0);
    return arg0;
}
