/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02035e74();                            /* extern */
extern M2C_UNK data_02112bf0;

M2C_UNK **func_02032118(M2C_UNK **arg0) {
    *arg0 = &data_02112bf0;
    func_02035e74();
    func_02007054(arg0);
    return arg0;
}
