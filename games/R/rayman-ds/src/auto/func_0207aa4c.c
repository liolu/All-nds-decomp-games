/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207bc2c();                         /* extern */
extern s32 data_020cf9b4;
extern s32 data_020cf9b8;

void func_0207aa4c(void) {
    if (data_020cf9b4 != 0) {
        func_0207bc2c();
        data_020cf9b4 = 0;
    }
    func_0207bc2c(data_020cf9b8);
    data_020cf9b8 = 0;
}
