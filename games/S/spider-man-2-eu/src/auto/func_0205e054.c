/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020578a4();                                /* extern */
M2C_UNK func_020578b8();                         /* extern */
M2C_UNK func_0205bacc();          /* extern */
extern M2C_UNK data_02166784;

void func_0205e054(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020578a4();
    func_0205bacc(&data_02166784, arg0);
    func_020578b8(temp_r4);
}
