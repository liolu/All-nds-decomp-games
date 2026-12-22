/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011bd4();                             /* extern */
M2C_UNK func_02011cc0();                            /* extern */
extern void *data_020ca580;
extern M2C_UNK data_020df264;

void func_0202c844(s32 arg0) {
    if (arg0 != M2C_FIELD(data_020ca580, s32 *, 0x244D4)) {
        return;
    }
    if (arg0 >= 6) {
        return;
    }
    if (func_02011bd4(*((M2C_UNK *) ((s8 *) &data_020df264 + (arg0 * 4)))) != 0) {
        func_02011cc0();
    }
    M2C_FIELD(data_020ca580, s32 *, 0x244D4) = -1;
}
