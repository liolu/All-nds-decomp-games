/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206293c();                      /* extern */
M2C_UNK func_0208a45c();           /* extern */
M2C_UNK func_02093e48();                /* extern */
extern M2C_UNK data_021c16bc;

void func_02060c18(void *arg0) {
    s32 temp_r1_2;
    u32 temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 4) = 0;
        M2C_FIELD(arg0, void **, 8)  = NULL;
    }
    temp_r0   = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r1_2 = (temp_r0 >> 0x14) & 0xF;
    if ((temp_r1_2 != 0xC) && (temp_r1_2 != 0xD) && (temp_r1_2 != 6)) {
        func_02093e48(temp_r0, 0);
    }
    func_0208a45c(&data_021c16bc, arg0);
    func_0206293c(arg0);
}
