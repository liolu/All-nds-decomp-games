#include "m2c.h"

M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_0208ff94();                     /* extern */

void func_020af828(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    func_0208fe30(arg1);
    if (arg0 == 0) {
        func_0208ff94(-0x80);
        return;
    }
    func_0208ff94(0x7F);
}
