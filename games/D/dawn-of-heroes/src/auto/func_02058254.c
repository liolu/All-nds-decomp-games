/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02058284();    /* extern */
s32 func_02062238();                        /* extern */
extern M2C_UNK data_0209b3b8;
extern s32 data_020c4224;

s32 func_02058254(void) {
    if (func_02062238(0, 0) == 0) {
        return 0;
    }
    func_02058284(data_020c4224, &data_0209b3b8, 0x145, 1);
    return 1;
}
