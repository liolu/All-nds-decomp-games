#include "m2c.h"

void func_02085468();
s32 func_02084c34();
extern M2C_UNK data_02101a58;

void func_02096c58(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        return;
    }
    func_02085468(&data_02101a58, 0, 5, 1, 1);
    func_02084c34(&data_02101a58, 0, 5);
    func_02085468(&data_02101a58, 0, 6, 1, 1);
    func_02084c34(&data_02101a58, 0, 6);
}
