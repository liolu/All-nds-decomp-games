/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205c098();                            /* extern */
extern M2C_UNK data_020be538;

void *func_0208c768(void *arg0) {
    func_0205c098();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be538;
    M2C_FIELD(arg0, s8 *, 0xA8)    = 1;
    return arg0;
}
