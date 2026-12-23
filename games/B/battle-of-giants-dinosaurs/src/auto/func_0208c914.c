/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c768();                            /* extern */
extern M2C_UNK data_020be630;

void *func_0208c914(void *arg0) {
    func_0208c768();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be630;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    return arg0;
}
