/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207ed78();                /* extern */

void func_02031494(void *arg0) {
    func_0207ed78(arg0 + 4, 4);
    func_0207ed78(arg0 + 1, 1);
    func_0207ed78(arg0 + 2, 1);
    if (M2C_FIELD(arg0, u8 *, 2) == 0x51) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 1) != 0x51) {
        M2C_FIELD(arg0, s8 *, 0) = 1;
    }
}
