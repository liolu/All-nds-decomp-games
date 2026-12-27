/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
M2C_UNK func_ov001_0214e5c0();                      /* extern */
extern M2C_UNK data_ov001_02259c24;

void func_ov001_0214e594(void) {
    M2C_FIELD(&data_ov001_02259c24, void **, 0xC) = func_0200a3f0(0x228);
    func_ov001_0214e5c0();
    M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x224) = 0;
}
