#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov021_022006bc;
extern M2C_UNK data_ov021_02200704;
extern M2C_UNK data_ov021_0220073c;
extern M2C_UNK data_ov021_02200750;

void *func_ov021_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_022006bc;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov021_02200704;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov021_0220073c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_02200750;
    func_0208c944(arg0 + 0x4D4);
    func_02089acc(arg0 + 0x4F8);
    func_01ff9878(arg0 + 0x660);
    func_01ff9878(arg0 + 0x770);
    return arg0;
}
