/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02107b10();          /* extern */
s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
extern M2C_UNK data_022d70d8;

void func_0210c000(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0211237c();
    func_02107b10(&data_022d70d8, arg0);
    func_02112390(temp_r4);
}
