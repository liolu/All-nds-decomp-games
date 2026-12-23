/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
M2C_UNK func_0206f2a4();         /* extern */
extern M2C_UNK data_020aba20;

void func_02072d48(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x14);
    if (temp_r0 != NULL) {
        func_0206f2a4(temp_r0, 0, arg0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020aba20;
        M2C_FIELD(temp_r0, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0xB4);
    }
    M2C_FIELD(arg0, void **, 0xB4) = temp_r0;
}
