/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020771a0();                /* extern */
M2C_UNK func_020771b4();                /* extern */
s32 func_020771c8();                         /* extern */
s32 func_020772b4();                         /* extern */
extern s32 data_021355f8;

void func_0207748c(void) {
    if (data_021355f8 != 0) {
        return;
    }
    data_021355f8 = 1;
    func_020771b4(0, func_020772b4(0));
    func_020771a0(0, func_020771c8(0));
    func_020771a0(2, 0);
    func_020771b4(2, 0);
    func_020771b4(3, func_020772b4(3));
    func_020771a0(3, func_020771c8(3));
    func_020771b4(4, func_020772b4(4));
    func_020771a0(4, func_020771c8(4));
    func_020771b4(5, func_020772b4(5));
    func_020771a0(5, func_020771c8(5));
    func_020771b4(6, func_020772b4(6));
    func_020771a0(6, func_020771c8(6));
}
