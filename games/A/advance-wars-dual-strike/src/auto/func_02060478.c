/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205f744();                            /* extern */
M2C_UNK func_0205f844();                            /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_0207fec4();            /* extern */
extern u16 data_022cd5f0;

void func_02060478(void) {
    if (data_022cd5f0 != 0) {
        if (func_0207e334() == 1) {
            func_0207fec4(8, 0);
            return;
        }
        func_0205f744();
        return;
    }
    if (func_0207e334() == 1) {
        func_0207fec4(6, 0);
        return;
    }
    func_0205f844();
}
