/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205cc44();                            /* extern */

void func_0208c7cc(void *arg0) {
    func_0205cc44();
    if (M2C_FIELD(arg0, u8 *, 0xA8) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xB8) = arg0;
    }
}
