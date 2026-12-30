#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov006_02201954;
extern M2C_UNK data_ov006_02201984;

void *func_ov006_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov006_02201954;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov006_02201984;
    func_0208c944(arg0 + 0x4F0);
    func_0208c944(arg0 + 0x510);
    func_02089acc(arg0 + 0x53C);
    func_01ff9878(arg0 + 0x6A4);
    M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    return arg0;
}
