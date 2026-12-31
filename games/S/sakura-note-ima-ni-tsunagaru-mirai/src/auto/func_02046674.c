/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202f7d8();
s32 func_0202f820();
void func_0202f698();
s32 func_01ffebd8();
extern M2C_UNK data_021c0648;

void func_02046674(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 k;

    k = 5;
    if (arg1 != 0) {
        temp_r5 = func_0202f7d8(arg0 + 0xC, arg1);
        if (func_0202f820(arg0 + 0xC, arg1) == 0) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
            if (func_0202f820(arg0 + 0xC, arg1) == 0) {
                return;
            }
            do {
                func_0202f698(temp_r5, k);
                func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
            } while (func_0202f820(arg0 + 0xC, arg1) != 0);
            return;
        }
        func_0202f698(temp_r5, 5);
        return;
    }
    if (arg2 & 2) {
        M2C_FIELD(&data_021c0648, s32 *, 4) = 4;
        return;
    }
    M2C_FIELD(&data_021c0648, s32 *, 4) = 3;
}
