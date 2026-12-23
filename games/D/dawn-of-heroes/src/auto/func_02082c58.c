/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b9c();                   /* extern */
s32 func_02082c84();                                /* extern */
M2C_UNK func_02082cb0();                            /* extern */
extern M2C_UNK _SDK_NintendoWifi;
extern s32 data_020a7110;

s32 func_02082c58(s32 arg0) {
    func_02000b9c(&_SDK_NintendoWifi);
    if (data_020a7110 != 0) {
        return 0;
    }
    data_020a7110 = arg0;
    func_02082cb0();
    return func_02082c84();
}
