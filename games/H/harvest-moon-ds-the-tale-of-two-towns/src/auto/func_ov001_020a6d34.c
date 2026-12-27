/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025cdc(); /* extern */
M2C_UNK func_02025d24(); /* extern */
extern M2C_UNK data_ov001_02171664;
extern M2C_UNK data_ov001_021716a8;

void func_ov001_020a6d34(M2C_UNK arg0, s16 arg1) {
    func_02025d24(0, &data_ov001_021716a8, 0x20);
    func_02025cdc(arg0, &data_ov001_021716a8, 0x20);
    M2C_FIELD(&data_ov001_02171664, s16 *, 0)    = arg1;
    M2C_FIELD(&data_ov001_02171664, s32 *, 0x20) = 1;
}
