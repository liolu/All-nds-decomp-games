/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020147a4();        /* extern */
extern void *data_020ca580;

u8 func_0201464c(void *arg0, M2C_UNK arg1) {
    func_020147a4(arg0, arg1, M2C_FIELD(data_020ca580, s32 *, 0x1BD28));
    if ((M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x2000) && (M2C_FIELD(arg0, u8 *, 0x18) == 0)) {
        func_020147a4(arg0, arg1, M2C_FIELD(data_020ca580, s32 *, 0x1BD2C));
    }
    return M2C_FIELD(arg0, u8 *, 0x18);
}
