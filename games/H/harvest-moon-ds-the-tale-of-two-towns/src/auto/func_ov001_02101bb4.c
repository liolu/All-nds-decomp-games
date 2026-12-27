/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02101880();                    /* extern */
M2C_UNK func_ov001_02130fb0();                      /* extern */
extern u8 data_0205a6b0;
extern M2C_UNK data_ov001_021860f8;

void func_ov001_02101bb4(void) {
    func_ov001_02101880(data_0205a6b0);
    if (M2C_FIELD(&data_ov001_021860f8, u8 *, 1) == 0xFF) {
        return;
    }
    func_ov001_02130fb0();
}
