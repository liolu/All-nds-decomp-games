/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020718c4();              /* extern */
M2C_UNK func_020739e8();                    /* extern */
M2C_UNK func_02073a20();                    /* extern */
M2C_UNK func_02073d14(); /* extern */
extern s32 data_02109e98;
extern M2C_UNK data_02109ed0;

void func_0201b3dc(s32 arg0) {
    func_02073a20(arg0, data_02109e98);
    func_020739e8(arg0, data_02109e98);
    func_02073d14(&data_02109ed0, 1, -1, -1, arg0);
    func_020718c4(&data_02109ed0, arg0);
}
