#include "m2c.h"

M2C_UNK func_02083870(); /* extern */
M2C_UNK func_020840a4(); /* extern */
extern M2C_UNK data_020fea78;

void func_0205cf38(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) == 0) {
        return;
    }
    func_020840a4(&data_020fea78, 1, 5, 1, 1);
    func_020840a4(&data_020fea78, 1, 6, 0, 1);
    func_020840a4(&data_020fea78, 1, 7, 0, 1);
    func_020840a4(&data_020fea78, 1, 8, 0, 1);
    func_020840a4(&data_020fea78, 1, 9, 0, 1);
    func_02083870(&data_020fea78, 1, 5);
    func_02083870(&data_020fea78, 1, 6);
    func_02083870(&data_020fea78, 1, 7);
    func_02083870(&data_020fea78, 1, 8);
    func_02083870(&data_020fea78, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
}
