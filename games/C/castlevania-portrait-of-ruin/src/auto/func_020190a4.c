/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020190fc();                                /* extern */
s32 func_ov003_0223f648();                          /* extern */
M2C_UNK func_ov003_02292c9c();                      /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */
extern void *data_020ca580;

void func_020190a4(void) {
    if (func_020190fc() == 0) {
        return;
    }
    if (func_ov003_0223f648() <= 1) {
        return;
    }
    if (M2C_FIELD(data_020ca580, u8 *, 0x1BCE1) == 5) {
        return;
    }
    func_ov003_02294300();
    func_ov003_02292c9c();
}
