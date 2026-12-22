/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
M2C_UNK func_0202383c();                      /* extern */
M2C_UNK func_02024230();    /* extern */
M2C_UNK func_0202428c(); /* extern */
s32 func_02028134();                     /* extern */
M2C_UNK func_0202a6a0();    /* extern */
extern M2C_UNK data_0207a9d4;

void func_020237c8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x388) = 6;
    func_0202428c(arg0, 7, 1, 0);
    func_02024230(arg0, 7, 0);
    func_0202a6a0(arg0, 7, 0);
    if (func_02028134(arg0, M2C_FIELD(arg0, s32 *, 0x28C)) == 0) {
        func_0202383c(arg0);
    }
    func_01ff93d4(arg0, &data_0207a9d4);
}
