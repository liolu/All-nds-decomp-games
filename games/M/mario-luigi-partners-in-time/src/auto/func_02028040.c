/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020311dc();                         /* extern */
M2C_UNK func_0203129c();                            /* extern */
extern s32 data_0205ad20;
extern s32 data_0205ad38;
extern s32 data_0205ad64;

void func_02028040(void) {
    func_020311dc(data_0205ad38);
    func_020311dc(data_0205ad20);
    func_020311dc(data_0205ad64);
    if (data_0205ad64 != 0) {
        func_0203129c();
        data_0205ad64 = 0;
    }
    if (data_0205ad38 != 0) {
        func_0203129c();
        data_0205ad38 = 0;
    }
    if (data_0205ad20 == 0) {
        return;
    }
    func_0203129c();
    data_0205ad20 = 0;
}
