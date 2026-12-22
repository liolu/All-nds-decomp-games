/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02018068();                            /* extern */
M2C_UNK func_020196a0();            /* extern */
M2C_UNK func_02106a3c();                            /* extern */
extern M2C_UNK data_022d65d4;

void func_02106ccc(void) {
    if (M2C_FIELD(&data_022d65d4, s8 *, 5) != 0) {
        func_020196a0(1, 0);
        func_02018068();
        return;
    }
    func_02106a3c();
}
