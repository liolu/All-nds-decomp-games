/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020c3400();
void func_020c36cc();
extern s32 data_020fd29c;
extern M2C_UNK data_021f9fc0;

void func_020c0b50(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(&data_021f9fc0, s32 *, 0x10) + arg1) - M2C_FIELD(&data_021f9fc0, s32 *, 0xC);
    if (data_020fd29c != -1) {
        func_020c3400(data_020fd29c, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_020c36cc(arg0, temp_r4, arg2);
}
