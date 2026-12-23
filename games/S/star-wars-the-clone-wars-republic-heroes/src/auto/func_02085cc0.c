/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208529c();                            /* extern */
M2C_UNK func_02085d80();                      /* extern */
M2C_UNK func_02085fcc();                      /* extern */

void func_02085cc0(void *arg0) {
    func_0208529c();
    if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
        func_02085fcc(arg0);
        return;
    }
    func_02085d80(arg0);
}
