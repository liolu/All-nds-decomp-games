#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov004_02204b58;
extern M2C_UNK data_ov004_02204b88;

void *func_ov004_021fd74c(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov004_02204b58;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov004_02204b88;
    func_0208c944(arg0 + 0x778);
    func_0208c944(arg0 + 0x798);
    func_0208c944(arg0 + 0x7B8);
    func_02089acc(arg0 + 0x960);
    M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xACC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    func_01ff9878(arg0 + 0xAD8);
    return arg0;
}
