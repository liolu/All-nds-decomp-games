#include "m2c.h"

M2C_UNK func_02025070(void *);                      /* extern */
M2C_UNK func_02025990(s32);                         /* extern */
M2C_UNK func_02052530(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_0217f9ac;

void *func_0204b120(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1F1C) = &data_0217f9ac;
    func_02025990(arg0 + 0x1F1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB0) = &data_0217f3e8;
    func_02025070(arg0 + 0x1EB0);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E74) = &data_0217f3e8;
    func_02025070(arg0 + 0x1E74);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E38) = &data_0217f3e8;
    func_02025070(arg0 + 0x1E38);
    func_02052530(arg0);
    func_020ca164(arg0);
    return arg0;
}
