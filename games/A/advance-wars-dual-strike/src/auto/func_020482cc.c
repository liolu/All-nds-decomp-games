/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
s32 func_02048e74();                                /* extern */
extern M2C_UNK data_02178410;

void func_020482cc(void) {
    func_020260c4(0, 0x20, &data_02178410, 0);
    if (func_02048e74() != 1) {
        return;
    }
    func_020260c4(0, 0x60, &data_02178410, 1);
}
