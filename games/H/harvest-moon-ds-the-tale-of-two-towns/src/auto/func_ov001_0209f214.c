/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                       /* extern */
extern M2C_UNK data_ov001_02171610;

void func_ov001_0209f214(void) {
    if (M2C_FIELD(&data_ov001_02171610, s32 **, 4) == NULL) {
        return;
    }
    if (*M2C_FIELD(&data_ov001_02171610, s32 **, 4) != 0) {
        func_0200a438();
    }
    func_0200a438(M2C_FIELD(&data_ov001_02171610, s32 **, 4));
    M2C_FIELD(&data_ov001_02171610, s32 **, 4) = NULL;
}
