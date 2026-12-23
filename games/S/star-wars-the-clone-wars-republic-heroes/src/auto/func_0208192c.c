/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020819f0();                            /* extern */
extern M2C_UNK data_020ac3b4;

void func_0208192c(void *arg0) {
    func_020819f0();
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_020ac3b4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&data_020ac3b4, s32 *, 0);
}
