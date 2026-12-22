/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204d6b0();                     /* extern */
s32 func_02058c70();                                /* extern */
extern void *data_020ca580;

s32 func_02058c20(void) {
    if ((func_02058c70() != 0) || (M2C_FIELD(data_020ca580, u16 *, 0x621E) & 2)) {
        func_0204d6b0(0x27);
        return 1;
    }
    return 0;
}
