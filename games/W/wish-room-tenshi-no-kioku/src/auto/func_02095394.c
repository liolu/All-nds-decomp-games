#include "m2c.h"

void func_020840a4();
s32 func_02083870();
extern M2C_UNK data_020fea78;

void func_02095394(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        return;
    }
    func_020840a4(&data_020fea78, 0, 5, 1, 1);
    func_02083870(&data_020fea78, 0, 5);
    func_020840a4(&data_020fea78, 0, 6, 1, 1);
    func_02083870(&data_020fea78, 0, 6);
}
