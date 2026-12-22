/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207bc2c();                         /* extern */
extern s32 data_020cf9b0;
extern s32 data_020cf9d0;

void func_0207a9f8(void) {
    if (data_020cf9d0 != 0) {
        func_0207bc2c();
        data_020cf9d0 = 0;
    }
    func_0207bc2c(data_020cf9b0);
    data_020cf9b0 = 0;
}
