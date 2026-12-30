#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov011_0220591c;
extern M2C_UNK data_ov011_02205964;
extern M2C_UNK data_ov011_0220599c;
extern M2C_UNK data_ov011_022059b0;

void *func_ov011_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_0220591c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov011_02205964;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov011_0220599c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_022059b0;
    func_0208c944(arg0 + 0x930);
    func_0208c944(arg0 + 0x950);
    func_0208c944(arg0 + 0x970);
    func_02089acc(arg0 + 0x9B8);
    M2C_FIELD(arg0, s32 *, 0xB20) = 0;
    M2C_FIELD(arg0, s32 *, 0xB24) = 0;
    M2C_FIELD(arg0, s32 *, 0xB28) = 0;
    func_01ff9878(arg0 + 0xB34);
    return arg0;
}
