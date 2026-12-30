#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov036_021fde50;
extern M2C_UNK data_ov036_021fde80;

void *func_ov036_021fd688(void *arg0, s16 arg1) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov036_021fde50;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov036_021fde80;
    func_02089acc(arg0 + 0x2B8);
    M2C_FIELD(arg0, s16 *, 0x2B0) = arg1;
    return arg0;
}
