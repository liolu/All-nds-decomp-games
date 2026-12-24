/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201d138();                      /* extern */
M2C_UNK func_020265c4();                      /* extern */
extern M2C_UNK data_0207f44c;

void *func_02042fa8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207f44c;
    func_020265c4(arg0 + 0x84);
    func_020265c4(arg0 + 0xF0);
    func_0201d138(arg0 + 0x15C);
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    return arg0;
}
