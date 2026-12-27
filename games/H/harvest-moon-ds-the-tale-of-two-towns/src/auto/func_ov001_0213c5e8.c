/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0213b344();               /* extern */
void *func_ov001_0213f8dc();                        /* extern */
extern M2C_UNK data_ov001_02250380;

void func_ov001_0213c5e8(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0                                        = func_ov001_0213f8dc();
    M2C_FIELD(&data_ov001_02250380, void **, 0x1C) = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34) = 1;
    func_ov001_0213b344(arg0);
}
