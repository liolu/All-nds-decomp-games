#include "m2c.h"

void func_ov000_021c2e70();
void func_0206221c();
void func_ov000_021c2c3c();
void _ZdlPv();
extern M2C_UNK data_ov000_021d4ea8;

void *func_ov000_021c96e4(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d4ea8;
    temp_r0 = M2C_FIELD(arg0, void ***, 0x9B8);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
    }
    func_ov000_021c2e70(arg0);
    func_0206221c(arg0, 0);
    func_ov000_021c2c3c(arg0);
    _ZdlPv(arg0);
    return arg0;
}
