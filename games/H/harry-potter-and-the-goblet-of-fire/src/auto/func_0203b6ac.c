/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a640();                      /* extern */
M2C_UNK func_0203a67c();                      /* extern */
extern M2C_UNK data_020d15ec;

void *func_0203b6ac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d15ec;
    func_0203a67c(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0203a640(arg0 + 8);
    return arg0;
}
