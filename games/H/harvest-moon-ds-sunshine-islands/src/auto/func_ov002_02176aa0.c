#include "m2c.h"

M2C_UNK func_02030638();                      /* extern */
M2C_UNK func_ov002_02170a20();                /* extern */
M2C_UNK func_ov002_02173bb8();                /* extern */
M2C_UNK func_ov002_02173e98();                /* extern */
M2C_UNK func_ov002_021741c4();                /* extern */
M2C_UNK func_ov002_021774b8();                /* extern */
M2C_UNK func_ov002_0217767c();                /* extern */
M2C_UNK func_ov002_02177d48();                /* extern */
M2C_UNK func_ov002_02177f70();                /* extern */
M2C_UNK func_ov002_02178160();                /* extern */
M2C_UNK func_ov002_02178504();                /* extern */
extern M2C_UNK data_ov002_021d5ba8;

void *func_ov002_02176aa0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5ba8;
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0x16) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s16 *, 0x46) = -1;
    }
    func_ov002_02173bb8(arg0 + 0x1D0);
    func_ov002_02178504(arg0 + 0x1B4);
    func_ov002_021774b8(arg0 + 0x19C);
    func_ov002_02177d48(arg0 + 0x190);
    func_ov002_0217767c(arg0 + 0x160);
    func_ov002_02178160(arg0 + 0x13C);
    func_ov002_02177f70(arg0 + 0x130);
    func_ov002_02173e98(arg0 + 0x124);
    func_ov002_021741c4(arg0 + 0x108);
    func_ov002_02170a20(arg0);
    func_02030638(arg0);
    return arg0;
}
