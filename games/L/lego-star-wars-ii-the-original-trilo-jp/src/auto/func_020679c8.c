/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052814();                /* extern */
M2C_UNK func_02052860();                /* extern */
M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_0205db00();                      /* extern */
extern M2C_UNK data_020fec30;

void *func_020679c8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fec30;
    func_02052860(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_02052814(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_0205db00(arg0 + 0xC);
    func_0205da90(arg0);
    return arg0;
}
