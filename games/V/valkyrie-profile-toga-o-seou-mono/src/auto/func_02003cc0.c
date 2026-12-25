/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006e70();
void func_0200713c();
extern s32 data_02096704;
extern M2C_UNK data_020a9ce0;

void func_02003cc0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(&data_020a9ce0, s32 *, 0x10) + arg1) - M2C_FIELD(&data_020a9ce0, s32 *, 0xC);
    if (data_02096704 != -1) {
        func_02006e70(data_02096704, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_0200713c(arg0, temp_r4, arg2);
}
