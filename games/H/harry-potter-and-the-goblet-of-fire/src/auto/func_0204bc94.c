/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02041808();                      /* extern */
M2C_UNK func_0204a700();                            /* extern */
extern M2C_UNK data_020d1f0c;

void *func_0204bc94(void *arg0) {
    func_0204a700();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1f0c;
    func_02041808(arg0 + 0x10);
    func_02041808(arg0 + 0x18);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    return arg0;
}
