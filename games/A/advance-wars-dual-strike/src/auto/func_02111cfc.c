/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211142c();                                /* extern */
M2C_UNK func_02111a98();                /* extern */
M2C_UNK func_02111aac();                /* extern */
s32 func_02111ac0();                         /* extern */
s32 func_02111ba8();                         /* extern */
M2C_UNK func_02111edc();                         /* extern */
M2C_UNK func_02111ee4();                         /* extern */
extern s32 data_022d81b8;

void func_02111cfc(void) {
    func_02111aac(2, func_02111ba8(2));
    func_02111a98(2, func_02111ac0(2));
    if ((data_022d81b8 != 0) && (*(u16 *) 0x027FFC40 != 2) && ((func_0211142c() & 3) != 1)) {
        return;
    }
    func_02111edc(0x0200002B);
    func_02111ee4(0x023E0021);
}
