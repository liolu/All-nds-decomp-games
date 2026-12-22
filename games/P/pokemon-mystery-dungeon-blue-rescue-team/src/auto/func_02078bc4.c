/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207707c();                   /* extern */
M2C_UNK func_0207931c();                            /* extern */
M2C_UNK func_020794e4();                            /* extern */
extern s32 data_021356f8;
extern M2C_UNK data_021356fc;

void func_02078bc4(void) {
    if (data_021356f8 != 0) {
        return;
    }
    data_021356f8 = 1;
    func_0207707c(&data_021356fc);
    func_0207931c();
    func_020794e4();
}
