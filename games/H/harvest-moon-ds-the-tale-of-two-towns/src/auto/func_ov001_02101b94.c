/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02130fb0();                      /* extern */
extern M2C_UNK data_ov001_021860f8;

void func_ov001_02101b94(void) {
    if (M2C_FIELD(&data_ov001_021860f8, u8 *, 1) == 0xFF) {
        return;
    }
    func_ov001_02130fb0();
}
