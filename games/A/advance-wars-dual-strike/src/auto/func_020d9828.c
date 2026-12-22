/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();          /* extern */
s32 func_0207e334();                                /* extern */
extern M2C_UNK data_02184dd8;

void func_020d9828(M2C_UNK arg0) {
    if (func_0207e334() != 1) {
        return;
    }
    func_02024000(&data_02184dd8, arg0);
}
