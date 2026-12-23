/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113fb0();                         /* extern */
s32 func_02114eb4();                                /* extern */
extern s32 data_02161460;
extern s32 data_02161464;
extern s32 data_021616ac;

s32 func_02103d3c(void) {
    if (data_021616ac == 0) {
        if (((3 & data_02161464) == 1) && (func_02114eb4() != 0x12)) {
            func_02113fb0(0xA);
        }
    } else if (data_02161460 == 0) {
        data_02161460 = data_021616ac;
    }
    return data_021616ac;
}
