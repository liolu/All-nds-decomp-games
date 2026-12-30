#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
M2C_UNK func_0209cd24();                      /* extern */
extern M2C_UNK data_ov020_02205598;
extern M2C_UNK data_ov020_022055e0;
extern M2C_UNK data_ov020_02205618;
extern M2C_UNK data_ov020_0220562c;

void *func_ov020_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_02205598;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov020_022055e0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov020_02205618;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_0220562c;
    func_0208c8f0(arg0 + 0x12E8);
    func_0208a5c0(arg0 + 0x1308);
    func_01ff9878(arg0 + 0x1470);
    func_01ff9878(arg0 + 0x1580);
    M2C_FIELD(arg0, s32 *, 0x1690) = 0;
    M2C_FIELD(arg0, s32 *, 0x1694) = 0;
    M2C_FIELD(arg0, s32 *, 0x1698) = 0;
    func_0209cd24(arg0 + 0x16A0);
    return arg0;
}
