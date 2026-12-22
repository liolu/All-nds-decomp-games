/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007884();                                /* extern */
M2C_UNK func_02011c74();      /* extern */
s32 func_02011c84();                                /* extern */
s32 func_02011e2c();                    /* extern */
M2C_UNK func_0201bb58();                         /* extern */
extern void *data_020ca580;

void func_02056328(void) {
    void *temp_r4;

    temp_r4 = data_020ca580;
    func_0201bb58(0x2D1);
    M2C_FIELD(temp_r4, s32 *, 0x244E0) = func_02011e2c(func_02007884(), 1);
    func_02011c74(func_02011c84(), 3, 0x2D1, M2C_FIELD(temp_r4, s32 *, 0x244E0));
}
