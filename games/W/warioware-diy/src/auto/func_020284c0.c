/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200138c();                         /* extern */
M2C_UNK func_02028464();           /* extern */
extern M2C_UNK data_020c0d54;
extern M2C_UNK data_020c0d74;
extern M2C_UNK data_020c0dd0;

void *func_020284c0(void *arg0) {
    func_0200138c(arg0 + 0x38);
    func_02028464(arg0, &data_020c0d54);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020c0d74;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_020c0dd0;
    return arg0;
}
