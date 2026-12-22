/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02011140();         /* extern */
M2C_UNK func_020113e8();                  /* extern */
extern M2C_UNK data_020c6800;

M2C_UNK **func_02011238(M2C_UNK **arg0) {
    *arg0 = &data_020c6800;
    func_02011140(arg0, 0);
    func_020113e8(arg0);
    func_02007054(arg0);
    return arg0;
}
