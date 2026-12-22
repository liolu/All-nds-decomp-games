#include "m2c.h"

M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_02057140();                  /* extern */
M2C_UNK func_02057164();         /* extern */
extern M2C_UNK data_020a1bf0;

M2C_UNK **func_0205a264(M2C_UNK **arg0) {
    *arg0 = &data_020a1bf0;
    func_02057164(arg0, 1);
    func_02057140(arg0);
    func_0202d70c(arg0);
    return arg0;
}
