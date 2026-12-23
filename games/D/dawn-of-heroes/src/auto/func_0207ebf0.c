/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb64();                            /* extern */
M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_0207e454();                      /* extern */
M2C_UNK func_0207eba0();                            /* extern */

void func_0207ebf0(void *arg0) {
    func_0207eba0();
    func_0207e454(arg0);
    func_0207d4cc(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0206cb64();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
