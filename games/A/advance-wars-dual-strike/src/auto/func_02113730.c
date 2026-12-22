/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111894();                   /* extern */
M2C_UNK func_02113ed0();                            /* extern */
M2C_UNK func_02114098();                            /* extern */
extern s32 data_022d8290;
extern M2C_UNK data_022d8294;

void func_02113730(void) {
    if (data_022d8290 != 0) {
        return;
    }
    data_022d8290 = 1;
    func_02111894(&data_022d8294);
    func_02113ed0();
    func_02114098();
}
