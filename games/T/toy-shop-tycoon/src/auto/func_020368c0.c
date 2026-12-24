/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201fd00();                        /* extern */
s32 func_0201fdf4();                             /* extern */
extern s32 data_02085204;

s32 func_020368c0(void *arg0) {
    s32 tmp_1;
    s32 tmp_0;
    tmp_0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((tmp_1 = func_0201fd00(data_02085204, tmp_0)) != 0) {
        return func_0201fdf4(data_02085204, tmp_1);
    }
    return 0;
}
