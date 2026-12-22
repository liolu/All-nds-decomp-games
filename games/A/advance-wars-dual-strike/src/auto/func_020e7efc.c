/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();              /* extern */
M2C_UNK func_02024054();          /* extern */
extern M2C_UNK data_021864bc;

void func_020e7efc(s32 arg0) {
    if (arg0 != 0) {
        func_02024000(&data_021864bc, arg0);
        return;
    }
    func_02024054(&data_021864bc, 3);
}
