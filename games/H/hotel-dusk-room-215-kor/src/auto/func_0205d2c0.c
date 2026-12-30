#include "m2c.h"

void func_02083b10();
s32 func_0208421c();
void func_02084858();
extern M2C_UNK data_020f4c0c;
extern M2C_UNK data_020f4c30;
extern M2C_UNK data_020f4c54;
extern M2C_UNK data_020f4c78;
extern M2C_UNK data_020f4c9c;
extern M2C_UNK data_020fe9bc;

void func_0205d2c0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_02083b10(&data_020fe9bc, 1, 5, &data_020f4c0c, 0, 0, 0);
    func_02083b10(&data_020fe9bc, 1, 6, &data_020f4c30, 0, 0, 0);
    func_02083b10(&data_020fe9bc, 1, 7, &data_020f4c54, 0, 0, 0);
    func_02083b10(&data_020fe9bc, 1, 8, &data_020f4c78, 0, 0, 0);
    func_02083b10(&data_020fe9bc, 1, 9, &data_020f4c9c, 0, 0, 0);
    func_0208421c(&data_020fe9bc, 1, 5, -1, -1);
    func_02084858(&data_020fe9bc, 1, 6);
    func_02084858(&data_020fe9bc, 1, 7);
    func_02084858(&data_020fe9bc, 1, 8);
    func_02084858(&data_020fe9bc, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
}
