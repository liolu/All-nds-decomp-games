#include "m2c.h"

void func_020840a4();
s32 func_02083870();
extern M2C_UNK data_020fea78;

void func_ov010_021fd418(void) {
    func_020840a4(&data_020fea78, 6, 0xA, 1, 1);
    func_02083870(&data_020fea78, 6, 0xA);
    func_020840a4(&data_020fea78, 6, 0xB, 1, 1);
    func_02083870(&data_020fea78, 6, 0xB);
}
