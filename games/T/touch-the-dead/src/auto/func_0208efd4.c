/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
void *func_0208ec44();                              /* extern */
s32 func_0208ec50();                                /* extern */

s32 func_0208efd4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0208a024();
    temp_r0 = func_0208ec50();
    if (temp_r0 != 0) {
        func_0208a038(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_0208ec44(), s32 *, 0xC8) = arg0;
    func_0208a038(temp_r4);
    return 0;
}
