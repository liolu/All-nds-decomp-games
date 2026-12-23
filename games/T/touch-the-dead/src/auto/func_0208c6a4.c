/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208dc40();                         /* extern */
M2C_UNK func_0208dc54();                         /* extern */
extern s32 data_020d3e5c;

s32 func_0208c6a4(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0208dc40((u16) data_020d3e5c);
            return 0;
        case 10:
            func_0208dc54((u16) data_020d3e5c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
