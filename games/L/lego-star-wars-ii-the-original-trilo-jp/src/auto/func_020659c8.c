/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205d784();       /* extern */
M2C_UNK func_0205d924();           /* extern */
M2C_UNK func_02065a1c();                     /* extern */
s32 func_02065ad8();                         /* extern */
extern M2C_UNK data_02104df4;

void func_020659c8(void) {
    M2C_FIELD(&data_02104df4, s8 *, 1) = 2;
    func_02065a1c(0);
    M2C_FIELD(&data_02104df4, s32 *, 4) = func_0205d784(0x174, 3, 4);
    func_0205d924(M2C_FIELD(&data_02104df4, s32 *, 4), func_02065ad8(3), 0x174);
}
