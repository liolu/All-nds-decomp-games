/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                      /* extern */
M2C_UNK func_0200eb64();                      /* extern */
M2C_UNK func_020129f8();                      /* extern */
extern M2C_UNK data_020c6f58;
extern M2C_UNK data_020c6f68;

void *func_0201c108(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020c6f58;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020c6f68;
    func_0200eb64(arg0 + 0x20);
    func_020129f8(arg0);
    func_02007054(arg0);
    return arg0;
}
