/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02059e00();                         /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_021182c0;

void *func_0201ec64(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021182c0;
    func_02059e00(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
