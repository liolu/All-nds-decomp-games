/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206c4e0();                      /* extern */

void func_0206c4ac(void *arg0, void *arg1) {
    void *temp_r0;

    func_0206c4e0(arg1);
    temp_r0 = M2C_FIELD(arg0, void **, 0x94);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0x98) = arg1;
    }
    M2C_FIELD(arg1, void **, 0x94) = (void *) M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg1, void **, 0x98) = arg0;
    M2C_FIELD(arg0, void **, 0x94) = arg1;
}
