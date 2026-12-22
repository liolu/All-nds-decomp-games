/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020035dc();                         /* extern */
extern M2C_UNK data_020ef9e0;

void func_0200d010(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0xB) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    M2C_FIELD(&data_020ef9e0, s32 *, 4) = (s32) (M2C_FIELD(&data_020ef9e0, s32 *, 4) & ~0x20);
    func_020035dc(M2C_FIELD(&data_020ef9e0, s32 *, 0x51C));
}
