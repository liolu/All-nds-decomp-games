#include "m2c.h"

void func_020840a4();
s32 func_02083870();
void func_02004f18();
extern M2C_UNK data_020fc628;
extern M2C_UNK data_020fc644;
extern M2C_UNK data_020fea78;

void *func_020abcc8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc628;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020fc644;
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_02004f18(arg0);
    return arg0;
}
