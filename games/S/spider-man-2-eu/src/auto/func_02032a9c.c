/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02032a80();                 /* extern */
void *func_0203a320();                       /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_02126a48;
extern M2C_UNK data_02126a74;

void *func_02032a9c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0)                             = &data_02102a34;
    M2C_FIELD(arg0, M2C_UNK **, 0)                             = &data_02126a48;
    M2C_FIELD(arg0, s32 *, 0x1C)                               = arg2;
    M2C_FIELD(arg0, void **, 0x18)                             = func_0203a320(0xF0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), M2C_UNK **, 0xC) = &data_02126a74;
    M2C_FIELD(arg0, s32 *, 0xC)                                = -1;
    if (arg1 != 0) {
        func_02032a80(arg0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x91;
    return arg0;
}
