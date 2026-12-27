/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02035284();             /* extern */
extern M2C_UNK func_02035580;

void func_02033960(void *arg0, M2C_UNK arg1) {
    func_02035284(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02035580;
}
