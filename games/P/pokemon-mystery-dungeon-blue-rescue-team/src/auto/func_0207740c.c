/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02076c38();                                /* extern */
M2C_UNK func_020771a0();                /* extern */
M2C_UNK func_020771b4();                /* extern */
s32 func_020771c8();                         /* extern */
s32 func_020772b4();                         /* extern */
M2C_UNK func_020778e0();                         /* extern */
M2C_UNK func_020778e8();                         /* extern */
extern s32 data_021355fc;

void func_0207740c(void) {
    func_020771b4(2, func_020772b4(2));
    func_020771a0(2, func_020771c8(2));
    if ((data_021355fc != 0) && ((func_02076c38() & 3) != 1)) {
        return;
    }
    func_020778e0(0x0200002B);
    func_020778e8(0x023E0021);
}
