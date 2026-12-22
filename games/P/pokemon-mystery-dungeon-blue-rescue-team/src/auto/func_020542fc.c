/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 *func_02022188();               /* extern */
s32 func_020535c4();                                /* extern */
M2C_UNK func_02054230();                     /* extern */
extern s32 *data_020e0630;

s32 func_020542fc(s32 arg0) {
    s32 *temp_r0;

    if (func_020535c4() != 0) {
        return 0;
    }
    temp_r0                         = func_02022188(0x330, 8);
    data_020e0630                   = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x6C) = 0;
    *data_020e0630                  = arg0;
    func_02054230(0);
    return 1;
}
