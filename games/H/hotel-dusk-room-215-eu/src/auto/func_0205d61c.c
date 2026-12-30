#include "m2c.h"

void func_02084604();
s32 func_02084d10();
void func_0208534c();
extern M2C_UNK data_020f6fec;
extern M2C_UNK data_020f7010;
extern M2C_UNK data_020f7034;
extern M2C_UNK data_020f7058;
extern M2C_UNK data_020f707c;
extern M2C_UNK data_02101a58;

void func_0205d61c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_02084604(&data_02101a58, 1, 5, &data_020f6fec, 0, 0, 0);
    func_02084604(&data_02101a58, 1, 6, &data_020f7010, 0, 0, 0);
    func_02084604(&data_02101a58, 1, 7, &data_020f7034, 0, 0, 0);
    func_02084604(&data_02101a58, 1, 8, &data_020f7058, 0, 0, 0);
    func_02084604(&data_02101a58, 1, 9, &data_020f707c, 0, 0, 0);
    func_02084d10(&data_02101a58, 1, 5, -1, -1);
    func_0208534c(&data_02101a58, 1, 6);
    func_0208534c(&data_02101a58, 1, 7);
    func_0208534c(&data_02101a58, 1, 8);
    func_0208534c(&data_02101a58, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
}
