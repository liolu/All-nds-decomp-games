#include "m2c.h"

M2C_UNK func_02025070(void *);                      /* extern */
M2C_UNK func_02052530(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_0218d708;

void *func_02051e40(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d708;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x1E74);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1E38) = &data_0217f3e8;
    func_02025070(arg0 + 0x1E38);
    func_02052530(arg0);
    func_020ca164(arg0);
    return arg0;
}
