/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0200f1bc();                            /* extern */

void *func_0200f190(void *arg0) {
    void **temp_r1_2;
    void *temp_r1;

    func_0200f1bc();
    temp_r1 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 0x14);
        temp_r1_2                       = M2C_FIELD(arg0, void ***, 0x14);
        if (temp_r1_2 != NULL) {
            *temp_r1_2 = M2C_FIELD(arg0, void **, 0x10);
        }
        M2C_FIELD(arg0, void **, 0x10) = NULL;
    }
    func_02004634(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
