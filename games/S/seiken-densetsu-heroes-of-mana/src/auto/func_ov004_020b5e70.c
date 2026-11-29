#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_02031ac0(s32);                         /* extern */
M2C_UNK func_ov004_020b6474();                      /* extern */
M2C_UNK func_ov004_020b64d4(void *);                /* extern */
extern M2C_UNK data_ov004_020c9458;

void *func_ov004_020b5e70(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9458;
    func_ov004_020b6474();
    func_ov004_020b64d4(arg0);
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x3C));
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x30));
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x20));
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x14));
    func_02031a80(arg0);
    return arg0;
}
