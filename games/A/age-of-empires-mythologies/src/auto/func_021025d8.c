/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b60();                   /* extern */
s32 func_02102604();                                /* extern */
M2C_UNK func_02102630();                            /* extern */
extern M2C_UNK _SDK_NintendoWifi;
extern s32 data_02152f60;

s32 func_021025d8(s32 arg0) {
    func_02000b60(&_SDK_NintendoWifi);
    if (data_02152f60 != 0) {
        return 0;
    }
    data_02152f60 = arg0;
    func_02102630();
    return func_02102604();
}
