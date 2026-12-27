/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0213b4ec();                /* extern */
void *func_ov001_0213f8dc();                        /* extern */
extern M2C_UNK data_ov001_02250380;

void func_ov001_0213c61c(void) {
    void *temp_r0;

    temp_r0                                        = func_ov001_0213f8dc();
    M2C_FIELD(&data_ov001_02250380, void **, 0x1C) = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    func_ov001_0213b4ec(M2C_FIELD(&data_ov001_02250380, void **, 0x1C));
}
