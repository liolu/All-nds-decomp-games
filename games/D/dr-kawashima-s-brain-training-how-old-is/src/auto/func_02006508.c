/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200625c();                /* extern */
M2C_UNK func_02006270();                /* extern */
s32 func_02006284();                         /* extern */
s32 func_0200634c();                         /* extern */
extern s32 data_020d6474;

void func_02006508(void) {
    if (data_020d6474 != 0) {
        return;
    }
    data_020d6474 = 1;
    func_02006270(0, func_0200634c(0));
    func_0200625c(0, func_02006284(0));
    func_0200625c(2, 0);
    func_02006270(2, 0);
    func_02006270(3, func_0200634c(3));
    func_0200625c(3, func_02006284(3));
    func_02006270(4, func_0200634c(4));
    func_0200625c(4, func_02006284(4));
    func_02006270(5, func_0200634c(5));
    func_0200625c(5, func_02006284(5));
    func_02006270(6, func_0200634c(6));
    func_0200625c(6, func_02006284(6));
}
