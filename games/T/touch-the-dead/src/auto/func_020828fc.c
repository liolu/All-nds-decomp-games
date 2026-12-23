/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02082824();                                /* extern */
s32 func_0208289c();                        /* extern */
M2C_UNK func_02082c08();                            /* extern */
M2C_UNK func_02082df0();              /* extern */
extern M2C_UNK data_020d012c;

s32 func_020828fc(s32 arg0) {
    if (func_0208289c(5, 4) == 0) {
        return 0;
    }
    func_02082df0(&data_020d012c, arg0);
    func_02082c08();
    return func_02082824();
}
