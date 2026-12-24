/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
extern s32 data_020d8238;

s32 func_0200cec4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02006e9c();
    if (data_020d8238 != 0) {
        func_02006eb0(temp_r0);
        return 0;
    }
    data_020d8238 = 1;
    func_02006eb0(temp_r0);
    return 1;
}
