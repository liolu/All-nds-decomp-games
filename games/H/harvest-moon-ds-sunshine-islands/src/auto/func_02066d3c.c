#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_02037238();                            /* extern */
M2C_UNK func_02037284();   /* extern */
s32 func_0206707c();                                /* extern */
M2C_UNK func_0206708c();                      /* extern */
M2C_UNK func_02067090();                      /* extern */
M2C_UNK func_ov004_0215990c();                   /* extern */
M2C_UNK func_ov004_02159914();                /* extern */
extern M2C_UNK data_020c102c;

void *func_02066d3c(void *arg0) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c102c;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_ov004_0215990c(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0xA4) = 9;
    M2C_FIELD(arg0, s8 *, 0xA8)  = 0;
    func_0206708c(arg0);
    func_ov004_02159914(arg0 + 0x18);
    func_02067090(arg0);
    func_02037238();
    if (func_0206707c() != 1) {
        func_02037284(1, 1, 0);
    }
    func_02037284(1, 1, 1);
    return arg0;
}
