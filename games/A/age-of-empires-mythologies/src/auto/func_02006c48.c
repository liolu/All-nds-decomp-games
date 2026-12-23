/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02007118();            /* extern */
extern M2C_UNK data_02139aa8;

void *func_02006c48(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02139aa8;
    func_02007118(arg0, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x2C));
    func_02004634(arg0);
    return arg0;
}
