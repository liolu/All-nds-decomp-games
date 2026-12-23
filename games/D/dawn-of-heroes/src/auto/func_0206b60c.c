/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206b1f0();                            /* extern */
M2C_UNK func_02092d60();            /* extern */
extern void *data_020c4c60;

void func_0206b60c(void *arg0) {
    data_020c4c60 = arg0;
    func_02092d60(arg0, 0, 0x614);
    M2C_FIELD(data_020c4c60, s16 *, 0x610) = 0x5B9;
    func_0206b1f0();
}
