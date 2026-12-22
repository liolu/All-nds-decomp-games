/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202fb80();  /* extern */
s32 func_020672c0();         /* extern */
extern M2C_UNK data_0212a354;

void func_02015418(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x52C) = arg1;
    func_0202fb80(M2C_FIELD(arg0, s32 *, 0x568), func_020672c0(&data_0212a354, M2C_FIELD(arg0, s32 *, 0x52C), 1), arg2, 0xA);
}
