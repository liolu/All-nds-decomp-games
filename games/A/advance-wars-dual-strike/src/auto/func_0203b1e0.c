/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();           /* extern */
s32 func_0200bdec();                       /* extern */
extern M2C_UNK data_02177bc4;

s32 func_0203b1e0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0200bdec(&data_02177bc4);
    func_02003214(temp_r0 + 0x10BC, (u16) ((arg1 + 0x10) << 5), 0x20);
    return temp_r0;
}
