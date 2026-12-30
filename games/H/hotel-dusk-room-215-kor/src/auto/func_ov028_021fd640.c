#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov028_0220391c;
extern M2C_UNK data_ov028_02203964;
extern M2C_UNK data_ov028_0220399c;
extern M2C_UNK data_ov028_022039b0;

void *func_ov028_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_0220391c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov028_02203964;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov028_0220399c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_022039b0;
    func_02089acc(arg0 + 0x2E0);
    func_0208c944(arg0 + 0x448);
    func_0208c944(arg0 + 0x480);
    func_0208c944(arg0 + 0x4B8);
    func_01ff9878(arg0 + 0x5B8);
    M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
    return arg0;
}
