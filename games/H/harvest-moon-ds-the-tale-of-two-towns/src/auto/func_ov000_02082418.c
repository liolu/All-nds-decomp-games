/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020830a0();                /* extern */
extern void *data_ov000_0208ed3c;

void func_ov000_02082418(void *arg0) {
    data_ov000_0208ed3c = arg0;
    func_ov000_020830a0(arg0 + 0x1B160);
    M2C_FIELD(data_ov000_0208ed3c, s32 *, 0x1B140) = 0;
    M2C_FIELD(data_ov000_0208ed3c, s32 *, 0x1B144) = 0;
}
