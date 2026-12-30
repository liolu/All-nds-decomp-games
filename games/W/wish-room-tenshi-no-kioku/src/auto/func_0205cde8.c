#include "m2c.h"

void func_02083240();
s32 func_0208394c();
void func_02083f88();
extern M2C_UNK data_020f45ec;
extern M2C_UNK data_020f4610;
extern M2C_UNK data_020f4634;
extern M2C_UNK data_020f4658;
extern M2C_UNK data_020f467c;
extern M2C_UNK data_020fea78;

void func_0205cde8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_02083240(&data_020fea78, 1, 5, &data_020f45ec, 0, 0, 0);
    func_02083240(&data_020fea78, 1, 6, &data_020f4610, 0, 0, 0);
    func_02083240(&data_020fea78, 1, 7, &data_020f4634, 0, 0, 0);
    func_02083240(&data_020fea78, 1, 8, &data_020f4658, 0, 0, 0);
    func_02083240(&data_020fea78, 1, 9, &data_020f467c, 0, 0, 0);
    func_0208394c(&data_020fea78, 1, 5, -1, -1);
    func_02083f88(&data_020fea78, 1, 6);
    func_02083f88(&data_020fea78, 1, 7);
    func_02083f88(&data_020fea78, 1, 8);
    func_02083f88(&data_020fea78, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
}
