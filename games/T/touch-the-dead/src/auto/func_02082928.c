/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208289c();                        /* extern */
s32 func_02082df0();                  /* extern */
extern M2C_UNK data_020d012c;

s32 func_02082928(void *arg0) {
    if (func_0208289c(0, 8) == 0) {
        return 0;
    }
    func_02082df0(&data_020d012c, M2C_FIELD(arg0, s32 *, 4));
    return func_02082df0(&data_020d012c, M2C_FIELD(arg0, s32 *, 8));
}
