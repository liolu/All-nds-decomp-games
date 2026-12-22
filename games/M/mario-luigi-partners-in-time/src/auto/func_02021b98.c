/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029ba4();                         /* extern */
extern M2C_UNK data_02056614;

void *func_02021b98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02056614;
    func_02029ba4(M2C_FIELD(arg0, s32 *, 0x54));
    func_02029ba4(M2C_FIELD(arg0, s32 *, 0x64));
    return arg0;
}
