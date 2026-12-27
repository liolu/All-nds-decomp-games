/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015dc0(); /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK data_ov001_0224bc40;
extern M2C_UNK data_ov001_0224bf60;
extern M2C_UNK func_ov001_02135a9c;

s32 func_ov001_02135a30(void) {
    if (func_02015dc0(&func_ov001_02135a9c, &data_ov001_0224bf60, (u16) M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x14),
                      &data_ov001_0224bc40, (s32) (u16) M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x34), 3) == 2) {
        return 1;
    }
    func_ov001_02134c98();
    return 0;
}
