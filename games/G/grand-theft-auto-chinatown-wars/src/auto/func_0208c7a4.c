/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_0215f958;

void *func_0208c7a4(void *arg0) {
    func_02073974(arg0, 0x10041B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215f958;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0x1E;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    return arg0;
}
