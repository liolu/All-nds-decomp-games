/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200dc94();                            /* extern */
M2C_UNK func_0200fee4();                         /* extern */
extern M2C_UNK data_020c085c;

void *func_0200feb4(void *arg0) {
    func_0200dc94();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c085c;
    func_0200fee4(arg0 + 0xC8);
    M2C_FIELD(arg0, s8 *, 0xD4) = 0;
    return arg0;
}
