/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
M2C_UNK func_020e8d58();          /* extern */
extern M2C_UNK data_0214cd74;

void func_020e7f50(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020bcd5c();
    func_020e8d58(&data_0214cd74, arg0);
    func_020bcd70(temp_r4);
}
