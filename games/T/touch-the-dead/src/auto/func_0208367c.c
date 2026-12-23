/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_0208aa8c();                    /* extern */
extern s32 data_020d0878;

s32 func_0208367c(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_020d0878) {
        return 0;
    }
    func_0208aa8c(arg0, 0);
    data_020d0878 |= arg0;
    return 1;
}
