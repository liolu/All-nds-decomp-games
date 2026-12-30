#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
M2C_UNK func_0208e4d4();                      /* extern */
extern M2C_UNK data_ov026_021ff74c;
extern M2C_UNK data_ov026_021ff794;
extern M2C_UNK data_ov026_021ff7cc;
extern M2C_UNK data_ov026_021ff7e0;

void *func_ov026_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_021ff74c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov026_021ff794;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov026_021ff7cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_021ff7e0;
    func_02089acc(arg0 + 0x2E0);
    func_0208c944(arg0 + 0x448);
    func_0208e4d4(arg0 + 0x498);
    func_01ff9878(arg0 + 0x168C);
    return arg0;
}
