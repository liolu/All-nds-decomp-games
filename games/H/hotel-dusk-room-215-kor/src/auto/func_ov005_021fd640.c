#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov005_02201ed4;
extern M2C_UNK data_ov005_02201f04;

void *func_ov005_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov005_02201ed4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov005_02201f04;
    func_0208c944(arg0 + 0x554);
    func_0208c944(arg0 + 0x574);
    func_0208c944(arg0 + 0x594);
    func_02089acc(arg0 + 0x5B4);
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    func_01ff9878(arg0 + 0x734);
    return arg0;
}
