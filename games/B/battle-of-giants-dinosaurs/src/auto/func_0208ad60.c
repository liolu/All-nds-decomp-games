/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208aa64();                            /* extern */
extern M2C_UNK data_020bde98;

void *func_0208ad60(void *arg0) {
    func_0208aa64();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bde98;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
