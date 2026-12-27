/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0213765c();               /* extern */
M2C_UNK func_ov001_02137a2c();                      /* extern */
extern M2C_UNK data_ov001_0224e148;
extern s32 data_ov001_0224e380;

s32 func_ov001_0213750c(void) {
    func_ov001_02137a2c();
    if (M2C_FIELD(&data_ov001_0224e148, s32 *, 0x1C) == 0) {
        return 0;
    }
    if (data_ov001_0224e380 == 0xD) {
        func_ov001_0213765c(0);
    }
    return 1;
}
