/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021006c0();                                /* extern */
M2C_UNK func_02103784();          /* extern */
extern M2C_UNK data_021f2250;

s32 func_02102910(s32 arg0, s32 arg1) {
    if ((M2C_FIELD(&data_021f2250, s32 *, 8) != 2) || (func_021006c0() != 0) ||
        (M2C_FIELD(&data_021f2250, void **, 0xC) == NULL)) {
        return 0;
    }
    func_02103784(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x24), 3, arg0, arg1);
    return 1;
}
