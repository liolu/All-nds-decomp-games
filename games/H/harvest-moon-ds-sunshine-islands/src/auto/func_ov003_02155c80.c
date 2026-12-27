#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_02035e44();                     /* extern */
M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02035ed4();            /* extern */
M2C_UNK func_02035f30();                            /* extern */
M2C_UNK func_02037238();                            /* extern */
M2C_UNK func_ov003_02155fe0();                /* extern */
M2C_UNK func_ov003_02156130();                   /* extern */
M2C_UNK func_ov003_02156144();                /* extern */
extern M2C_UNK data_ov003_02157868;

void *func_ov003_02155c80(void *arg0) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02157868;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_ov003_02156130(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x110) = 9;
    func_ov003_02155fe0(arg0);
    func_02035ed4(0, 0);
    func_02035f30();
    func_02035e44(0x18);
    func_02035e8c(0x18, 0);
    func_ov003_02156144(arg0 + 0x18);
    func_02037238();
    return arg0;
}
