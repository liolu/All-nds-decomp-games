/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204b694();                            /* extern */
extern M2C_UNK data_0210ea08;

void *func_0204b554(void *arg0) {
    func_0204b694();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ea08;
    M2C_FIELD(arg0, s32 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0)  = 0;
    return arg0;
}
