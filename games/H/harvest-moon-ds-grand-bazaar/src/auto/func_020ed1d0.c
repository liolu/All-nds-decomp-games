#include "m2c.h"

M2C_UNK func_020eb738();                         /* extern */
extern s32 data_0227e38c;

void func_020ed1d0(s32 arg0) {
    func_020eb738(M2C_FIELD((data_0227e38c + (arg0 * 4)), s32 *, 0x800));
}
