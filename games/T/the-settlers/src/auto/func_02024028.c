#include "m2c.h"

s32 func_0201a91c();                                /* extern */
M2C_UNK func_02023fe8();                /* extern */
s32 func_0202417c();                                /* extern */

void func_02024028(M2C_UNK arg0) {
    if (func_0202417c() != 0) {
        func_02023fe8(arg0, func_0201a91c());
        return;
    }
    func_02023fe8(arg0, 0);
}
