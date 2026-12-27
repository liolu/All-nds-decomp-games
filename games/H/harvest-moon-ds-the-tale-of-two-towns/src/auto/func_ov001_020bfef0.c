/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211cc58();                      /* extern */
extern u8 data_0205a6ac;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020bfef0(void) {
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = (s32) (data_0205a6ac + 0x900);
    func_ov001_0211cc58();
}
