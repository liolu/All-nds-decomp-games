/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
extern M2C_UNK data_02158cec;

void *func_0200b76c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158cec;
    func_02004948(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}
