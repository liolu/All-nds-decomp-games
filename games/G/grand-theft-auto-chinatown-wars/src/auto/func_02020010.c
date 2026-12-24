/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202008c();                         /* extern */
M2C_UNK func_020201e8();                 /* extern */
M2C_UNK func_02148bac(); /* extern */
extern M2C_UNK func_02020050;

void *func_02020010(void *arg0) {
    void *temp_r1;

    func_020201e8(arg0, 0);
    func_0202008c(M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    func_02148bac(arg0 + 0xC, 0xD, 8, &func_02020050);
    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
        *M2C_FIELD(arg0, void ***, 4)   = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, void **, 0)     = NULL;
    }
    return arg0;
}
