/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200330c();                   /* extern */
M2C_UNK func_02005e1c();                            /* extern */
M2C_UNK func_02005fe4();                            /* extern */
extern s32 data_02092644;
extern M2C_UNK data_02092648;

void func_020056c4(void) {
    if (data_02092644 != 0) {
        return;
    }
    data_02092644 = 1;
    func_0200330c(&data_02092648);
    func_02005e1c();
    func_02005fe4();
}
