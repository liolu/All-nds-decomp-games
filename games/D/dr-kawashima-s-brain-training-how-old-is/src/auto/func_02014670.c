/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02013350();
s32 func_02007bb8();
s32 func_02006eb0();
extern s32 data_020da0bc;

s32 func_02014670(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02006e9c();
    if ((data_020da0bc != 0) && (func_02013350(arg0, &data_020da0bc) != 0)) {
        func_02007bb8(((arg0 - 1) * 0x16) + (data_020da0bc + 0x1340), data_020da0bc + 0x1772, 0x16);
        func_02006eb0(temp_r4);
        return data_020da0bc + 0x1772;
    }
    func_02006eb0(temp_r4);
    return 0;
}
