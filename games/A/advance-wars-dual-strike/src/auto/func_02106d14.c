/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02018068();                     /* extern */
M2C_UNK func_02106d54();                            /* extern */
extern M2C_UNK data_022d65d4;

void func_02106d14(void) {
    if (M2C_FIELD(&data_022d65d4, s8 *, 6) != 0) {
        func_02018068(6);
        return;
    }
    func_02106d54();
}
