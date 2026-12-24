#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
M2C_UNK func_0209b1e0();                      /* extern */
extern M2C_UNK data_ov020_02201fc8;
extern M2C_UNK data_ov020_02202010;
extern M2C_UNK data_ov020_02202048;
extern M2C_UNK data_ov020_0220205c;

void *func_ov020_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_02201fc8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov020_02202010;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov020_02202048;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_0220205c;
    func_0208b0dc(arg0 + 0x12E8);
    func_02088dac(arg0 + 0x1308);
    func_01ff9878(arg0 + 0x1470);
    func_01ff9878(arg0 + 0x1580);
    M2C_FIELD(arg0, s32 *, 0x1690) = 0;
    M2C_FIELD(arg0, s32 *, 0x1694) = 0;
    M2C_FIELD(arg0, s32 *, 0x1698) = 0;
    func_0209b1e0(arg0 + 0x16A0);
    return arg0;
}
