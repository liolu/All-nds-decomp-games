#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
M2C_UNK func_0209cc8c();                      /* extern */
extern M2C_UNK data_ov020_02202cf0;
extern M2C_UNK data_ov020_02202d38;
extern M2C_UNK data_ov020_02202d70;
extern M2C_UNK data_ov020_02202d84;

void *func_ov020_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_02202cf0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov020_02202d38;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov020_02202d70;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_02202d84;
    func_0208c944(arg0 + 0x12E8);
    func_02089acc(arg0 + 0x1308);
    func_01ff9878(arg0 + 0x1470);
    func_01ff9878(arg0 + 0x1580);
    M2C_FIELD(arg0, s32 *, 0x1690) = 0;
    M2C_FIELD(arg0, s32 *, 0x1694) = 0;
    M2C_FIELD(arg0, s32 *, 0x1698) = 0;
    func_0209cc8c(arg0 + 0x16A0);
    return arg0;
}
