/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208289c();                        /* extern */
M2C_UNK func_02082dd0();              /* extern */
s32 func_02082ed8();             /* extern */
extern M2C_UNK data_020d012c;

s32 func_02082954(void *arg0) {
    if (func_0208289c(1, (u16) (M2C_FIELD(arg0, u16 *, 2) + 2)) == 0) {
        return 0;
    }
    func_02082dd0(&data_020d012c, M2C_FIELD(arg0, u16 *, 2));
    return func_02082ed8(&data_020d012c, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 2));
}
