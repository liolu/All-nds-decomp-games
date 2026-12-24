/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021006d4();
void func_02102044();
extern M2C_UNK data_021f2244;

void func_02101fdc(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if ((M2C_FIELD(&data_021f2244, void **, 4) != NULL) && (arg0 != 0)) {
        func_021006d4(arg0, arg1);
        temp_r3 = M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), M2C_UNK (**)(s32, s32, s32), 0x14);
        if (temp_r3 != NULL) {
            temp_r3(arg0, 0, M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x18));
        }
        func_02102044();
    }
}
