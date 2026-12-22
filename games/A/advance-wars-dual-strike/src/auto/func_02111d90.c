/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111a98();                /* extern */
M2C_UNK func_02111aac();                /* extern */
s32 func_02111ac0();                         /* extern */
s32 func_02111ba8();                         /* extern */
extern s32 data_022d81b4;

void func_02111d90(void) {
    if (data_022d81b4 != 0) {
        return;
    }
    data_022d81b4 = 1;
    func_02111aac(0, func_02111ba8(0));
    func_02111a98(0, func_02111ac0(0));
    func_02111a98(2, 0);
    func_02111aac(2, 0);
    func_02111aac(3, func_02111ba8(3));
    func_02111a98(3, func_02111ac0(3));
    func_02111aac(4, func_02111ba8(4));
    func_02111a98(4, func_02111ac0(4));
    func_02111aac(5, func_02111ba8(5));
    func_02111a98(5, func_02111ac0(5));
    func_02111aac(6, func_02111ba8(6));
    func_02111a98(6, func_02111ac0(6));
}
