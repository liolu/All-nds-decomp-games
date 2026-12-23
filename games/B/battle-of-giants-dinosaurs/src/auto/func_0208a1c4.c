/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02089648();                            /* extern */
extern M2C_UNK data_020bdac0;

void *func_0208a1c4(void *arg0) {
    func_02089648();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdac0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
