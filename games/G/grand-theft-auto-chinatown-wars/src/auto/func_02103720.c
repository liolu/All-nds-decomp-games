/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021006d4();
s32 func_0211c140();
void func_02102884();
extern M2C_UNK data_021f2250;

void func_02103720(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(s32, s32);

    if ((M2C_FIELD(&data_021f2250, void **, 0xC) != NULL) && (arg0 != 0)) {
        func_021006d4(arg0, arg1);
        if (func_0211c140() != 0) {
            func_02102884();
        }
        temp_r2 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK (**)(s32, s32), 0x4C);
        if (temp_r2 != NULL) {
            temp_r2(arg0, M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x50));
        }
    }
}
