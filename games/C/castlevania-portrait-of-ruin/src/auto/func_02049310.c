/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 func_ov003_02292a44();                           /* extern */
extern void *data_020ca580;

u8 func_02049310(void) {
    if (!(M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x4000)) {
        return M2C_FIELD(data_020ca580, u8 *, 0x1BE99);
    }
    return func_ov003_02292a44();
}
