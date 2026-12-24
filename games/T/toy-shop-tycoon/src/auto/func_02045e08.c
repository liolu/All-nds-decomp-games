/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201c640();                      /* extern */
extern M2C_UNK data_0207b8e4;

void *func_02045e08(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0207b8e4;
    func_0201c640(arg0 + 0xC);
    return arg0;
}
