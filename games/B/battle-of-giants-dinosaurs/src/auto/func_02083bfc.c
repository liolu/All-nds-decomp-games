/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ba58(); /* extern */
s32 func_020a0ce0();                       /* extern */
extern M2C_UNK data_020b6384;
extern s32 data_020d102c;
extern s32 data_020d1050;
extern M2C_UNK data_020d3384;
extern M2C_UNK func_020a0d74;

s32 func_02083bfc(void) {
    if (!(1 & data_020d1050)) {
        data_020d102c = 0;
        func_0203ba58(&data_020d102c, &func_020a0d74, &data_020d3384);
        data_020d1050 |= 1;
    }
    if (data_020d102c == 0) {
        data_020d102c = func_020a0ce0(&data_020b6384);
    }
    return data_020d102c;
}
