/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b6bfc();                                /* extern */
M2C_UNK func_020bd1d0();                         /* extern */
extern s32 data_02122860;

s32 func_02015788(void) {
    s32 temp_r0;

    temp_r0       = func_020b6bfc();
    data_02122860 = temp_r0;
    if (temp_r0 == -3) {
        return 0;
    }
    func_020bd1d0((u16) temp_r0);
    return 1;
}
