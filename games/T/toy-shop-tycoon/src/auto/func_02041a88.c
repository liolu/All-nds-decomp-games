/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02041e64();
void func_0201b6d8();
void func_02034784();
extern M2C_UNK data_0207f18c;
extern s32 data_02084fec;

void *func_02041a88(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207f18c;
    func_02041e64(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x114);
    if (temp_r1 != 0) {
        func_0201b6d8(data_02084fec, temp_r1);
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
    }
    func_02034784(arg0);
    return arg0;
}
