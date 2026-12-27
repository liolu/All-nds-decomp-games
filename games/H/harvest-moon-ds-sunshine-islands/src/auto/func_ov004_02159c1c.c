#include "m2c.h"

M2C_UNK func_0200a124();                /* extern */
void *func_0202fc10();                       /* extern */
M2C_UNK func_ov004_02159c48();                      /* extern */

void func_ov004_02159c1c(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    func_ov004_02159c48();
    temp_r0                     = func_0202fc10(arg1);
    M2C_FIELD(arg0, void **, 4) = temp_r0;
    func_0200a124(M2C_FIELD(temp_r0, s32 *, 0x58), 0xF);
}
