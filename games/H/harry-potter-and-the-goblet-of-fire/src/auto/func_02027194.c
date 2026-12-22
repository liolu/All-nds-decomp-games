/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a370();                      /* extern */
extern M2C_UNK data_020d0604;
extern M2C_UNK data_020d0618;

void *func_02027194(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d0618;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d0604;
    func_0203a370(arg0 + 8);
    return arg0;
}
