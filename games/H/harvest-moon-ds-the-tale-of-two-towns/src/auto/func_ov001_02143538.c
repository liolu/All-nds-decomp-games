/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201d9f8();                                /* extern */
M2C_UNK func_ov001_021444b8();                      /* extern */
extern M2C_UNK data_ov001_022504b4;
extern M2C_UNK data_ov001_022509a0;
extern M2C_UNK data_ov001_02250aa0;

void func_ov001_02143538(void) {
    M2C_FIELD(&data_ov001_02250aa0, s16 *, 0x90)  = 1;
    M2C_FIELD(&data_ov001_02250aa0, s16 *, 0x92)  = 0;
    M2C_FIELD(&data_ov001_022509a0, s32 *, 0x18C) = func_0201d9f8();
    *(u16 *) 0x0400100A                           = (*(u16 *) 0x0400100A & ~3) | 1;
    M2C_FIELD(&data_ov001_022504b4, s32 *, 8)     = 1;
    func_ov001_021444b8();
}
