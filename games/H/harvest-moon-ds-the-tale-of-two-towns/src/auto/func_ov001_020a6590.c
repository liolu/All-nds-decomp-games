/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
M2C_UNK func_ov001_020a65bc();                      /* extern */
extern M2C_UNK data_ov001_02171638;

void func_ov001_020a6590(void) {
    M2C_FIELD(&data_ov001_02171638, void **, 8) = func_0200a3f0(0x80);
    func_ov001_020a65bc();
    M2C_FIELD(M2C_FIELD(&data_ov001_02171638, void **, 8), s32 *, 0x7C) = 0;
}
