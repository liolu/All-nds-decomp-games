/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bbf9c();                                /* extern */
M2C_UNK func_020bc52c();                /* extern */
M2C_UNK func_020bc540();                /* extern */
s32 func_020bc554();                         /* extern */
s32 func_020bc640();                         /* extern */
M2C_UNK func_020bc978();                         /* extern */
M2C_UNK func_020bc980();                         /* extern */
extern s32 data_0213ca4c;

void func_020bc798(void) {
    func_020bc540(2, func_020bc640(2));
    func_020bc52c(2, func_020bc554(2));
    if ((data_0213ca4c != 0) && ((func_020bbf9c() & 3) != 1)) {
        return;
    }
    func_020bc978(0x0200002B);
    func_020bc980(0x023E0021);
}
