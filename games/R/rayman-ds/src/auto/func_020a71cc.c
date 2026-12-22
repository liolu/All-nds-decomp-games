/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a7014();                /* extern */
M2C_UNK func_020a7028();                /* extern */
s32 func_020a703c();                         /* extern */
s32 func_020a70b0();                         /* extern */
extern s32 data_020e28e4;

void func_020a71cc(void) {
    if (data_020e28e4 != 0) {
        return;
    }
    data_020e28e4 = 1;
    func_020a7028(0, func_020a70b0(0));
    func_020a7014(0, func_020a703c(0));
    func_020a7014(2, 0);
    func_020a7028(2, 0);
    func_020a7028(3, func_020a70b0(3));
    func_020a7014(3, func_020a703c(3));
    func_020a7028(4, func_020a70b0(4));
    func_020a7014(4, func_020a703c(4));
    func_020a7028(5, func_020a70b0(5));
    func_020a7014(5, func_020a703c(5));
    func_020a7028(6, func_020a70b0(6));
    func_020a7014(6, func_020a703c(6));
}
