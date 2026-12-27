/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209f314();                      /* extern */
M2C_UNK func_ov001_0209f478();                      /* extern */
M2C_UNK func_ov001_020da4d0();                      /* extern */
s32 func_ov001_0214dec4();                          /* extern */
extern M2C_UNK data_0205a6a0;
extern M2C_UNK data_ov001_02171610;

void func_ov001_0209f150(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171610, void **, 4), s8 *, 0x3A) != -1) {
        if (M2C_FIELD(&data_0205a6a0, s32 *, 4) != 6) {
            func_ov001_0209f478();
            return;
        }
        func_ov001_0209f314();
        return;
    }
    if (M2C_FIELD(&data_0205a6a0, s32 *, 4) != 0x21) {
        return;
    }
    if (func_ov001_0214dec4() != 0) {
        return;
    }
    func_ov001_020da4d0();
}
