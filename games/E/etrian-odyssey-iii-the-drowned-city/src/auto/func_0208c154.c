/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                      /* extern */
M2C_UNK func_020909d0();                      /* extern */

void func_0208c154(void *arg0) {
    func_0202b6e4(M2C_FIELD(arg0, void **, 0x50));
    func_020909d0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        func_0202b6e4(M2C_FIELD(arg0, void **, 0x20));
        func_0202b6e4(M2C_FIELD(arg0, void **, 0x24));
    }
    func_0202b6e4(M2C_FIELD(arg0, void **, 0x2C));
    func_0202b6e4(arg0);
}
