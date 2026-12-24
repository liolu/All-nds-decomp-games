/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_0201206c();
void func_01ff80e0();
void func_02021468();
extern M2C_UNK data_0216b308;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e0e50;

s32 func_020f6694(s32 arg0) {
    s8 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216b308;
    func_01ff80c4(arg0 + 0x68, 0);
    temp_r1 = M2C_FIELD(arg0, s8 *, 0x72);
    if (temp_r1 != -1) {
        func_0201206c((s32) &data_021818e4, (s32) temp_r1);
        M2C_FIELD(arg0, s8 *, 0x72) = -1;
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x68), arg0 + 0x68);
    func_02021468(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e50, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e50, M2C_UNK **, 0) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021e0e50, u16 *, 4) += 1;
    return arg0;
}
