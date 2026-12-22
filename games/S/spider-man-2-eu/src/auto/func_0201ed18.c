/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203a320();                             /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_021182c0;

void *func_0201ed18(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021182c0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 4)      = func_0203a320(arg1 * 4);
    return arg0;
}
