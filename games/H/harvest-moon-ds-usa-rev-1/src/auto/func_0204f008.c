#include "m2c.h"

M2C_UNK func_02025070(void *);                      /* extern */
M2C_UNK func_02025990(s32);                         /* extern */
M2C_UNK func_02052530(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_0217f9ac;

void *func_0204f008(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB4) = &data_0217f9ac;
    func_02025990(arg0 + 0x1EB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E74) = &data_0217f3e8;
    func_02025070(arg0 + 0x1E74);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E38) = &data_0217f3e8;
    func_02025070(arg0 + 0x1E38);
    func_02052530(arg0);
    func_020ca164(arg0);
    return arg0;
}
