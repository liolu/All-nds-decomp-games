/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001ee0(); /* extern */
M2C_UNK **func_020020c4(); /* extern */
M2C_UNK func_0202e0a4(); /* extern */
extern M2C_UNK data_02105284;

void func_0202e04c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020020c4(0x24, arg1, 0);
    if (temp_r0 != NULL) {
        func_02001ee0(temp_r0, 3, arg1);
        *temp_r0 = &data_02105284;
    }
    func_0202e0a4(arg0, arg2, temp_r0);
}
