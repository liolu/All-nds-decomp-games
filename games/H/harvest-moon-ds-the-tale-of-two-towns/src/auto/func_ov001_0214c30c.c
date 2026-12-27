/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                           /* extern */
M2C_UNK func_ov001_0214c350();                      /* extern */
extern M2C_UNK data_ov001_02259c14;

void func_ov001_0214c30c(void) {
    M2C_FIELD(&data_ov001_02259c14, void **, 4) = func_0200a3f0(0xB08);
    func_ov001_0214c350();
    M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0xAFC) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0xB04) = 4;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s8 *, 0xB00)  = 0;
}
