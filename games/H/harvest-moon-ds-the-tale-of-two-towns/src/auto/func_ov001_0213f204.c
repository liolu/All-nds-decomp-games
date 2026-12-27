/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c104();                                /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
M2C_UNK func_ov001_0213ab1c();                      /* extern */
M2C_UNK func_ov001_0213b9e8();                      /* extern */
extern M2C_UNK data_ov001_02250380;

void func_ov001_0213f204(void) {
    func_ov001_0213b9e8();
    func_ov001_0213ab1c();
    M2C_FIELD(&data_ov001_02250380, s32 *, 8)   = 0;
    M2C_FIELD(&data_ov001_02250380, s32 *, 4)   = 0;
    M2C_FIELD(&data_ov001_02250380, s32 *, 0xC) = 0;
    if (func_0200c104() >= 0x17U) {
        return;
    }
    func_ov001_0212fdbc(0x3CF);
}
