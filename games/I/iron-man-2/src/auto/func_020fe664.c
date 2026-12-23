/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_020fead4();            /* extern */
extern M2C_UNK data_021997ec;

void *func_020fe664(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021997ec;
    func_020fead4(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x54));
    func_02009958(arg0);
    return arg0;
}
