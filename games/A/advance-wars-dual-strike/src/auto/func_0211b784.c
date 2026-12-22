/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
s32 func_0211ae9c();                                /* extern */
void *func_0211aeb8();                              /* extern */

s32 func_0211b784(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0211237c();
    temp_r0 = func_0211ae9c();
    if (temp_r0 != 0) {
        func_02112390(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0211aeb8(), s32 *, 0xBC) = arg0;
    func_02112390(temp_r5);
    return 0;
}
