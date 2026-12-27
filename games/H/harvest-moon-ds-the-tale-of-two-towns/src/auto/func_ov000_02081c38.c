/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02087d94(); /* extern */
M2C_UNK func_ov000_02087e38();          /* extern */
extern void *data_ov000_0208ed38;
extern M2C_UNK func_ov000_02082250;

void func_ov000_02081c38(void) {
    func_ov000_02087e38(0, M2C_FIELD(data_ov000_0208ed38, s32 *, 0x14));
    M2C_FIELD(data_ov000_0208ed38, s32 *, 0x14) = func_ov000_02087d94(1, &func_ov000_02082250, 0, 0x78);
}
