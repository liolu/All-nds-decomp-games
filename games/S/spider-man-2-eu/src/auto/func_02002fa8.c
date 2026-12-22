/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002888();    /* extern */
M2C_UNK func_020028b4();         /* extern */
M2C_UNK func_02003a0c();                      /* extern */

void func_02002fa8(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2F4), u8 *, 0x86) == 0) {
        return;
    }
    func_020028b4(arg0, 4, M2C_FIELD(arg0, u8 *, 0x362));
    func_02002888(arg0, 4, 0);
    func_02003a0c(arg0);
}
