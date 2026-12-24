/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208d410();                 /* extern */
extern M2C_UNK data_02160c74;

void *func_0208cde0(void *arg0, s32 arg1) {
    func_0208d410(arg0, 0x33);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160c74;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    return arg0;
}
