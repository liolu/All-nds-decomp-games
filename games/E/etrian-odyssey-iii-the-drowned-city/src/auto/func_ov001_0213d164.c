/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */
M2C_UNK func_02059044();     /* extern */
M2C_UNK func_020593b4();     /* extern */

s32 func_ov001_0213d164(void *arg0, void *arg1, M2C_UNK arg2) {
    if (M2C_FIELD(func_0204a6e8(), s16 *, 0x1FF2) == 0) {
        if ((arg1 != NULL) && (M2C_FIELD(arg0, u8 *, 0x620) != M2C_FIELD(arg1, u8 *, 0x620))) {
            func_02059044(arg0, arg1, arg2);
        }
        func_020593b4(arg0, arg1, arg2);
    }
    return 1;
}
