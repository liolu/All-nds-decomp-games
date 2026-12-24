/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02005c5c();                                /* extern */
M2C_UNK func_0200625c();                /* extern */
M2C_UNK func_02006270();                /* extern */
s32 func_02006284();                         /* extern */
s32 func_0200634c();                         /* extern */
M2C_UNK func_0200664c();                         /* extern */
M2C_UNK func_02006654();                         /* extern */
extern s32 data_020d6478;

void func_0200647c(void) {
    func_02006270(2, func_0200634c(2));
    func_0200625c(2, func_02006284(2));
    if ((data_020d6478 != 0) && (*(u16 *) 0x027FFC40 != 2) && ((func_02005c5c() & 3) != 1)) {
        return;
    }
    func_0200664c(0x0200002B);
    func_02006654(0x023E0021);
}
