#include "m2c.h"

void func_02085ea4();
void func_02083240();
s32 func_0208394c();
void func_02085f40();
extern M2C_UNK data_020f9d58;
extern M2C_UNK data_020f9d70;
extern M2C_UNK data_020f9d88;

void func_02085dac(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x544) != 0) {
        func_02085ea4(arg0);
    }
    func_02083240(arg0, 1, 0, &data_020f9d58, 0, 0, 0);
    func_02083240(arg0, 1, 1, &data_020f9d70, 0, 0, 0);
    func_02083240(arg0, 1, 2, &data_020f9d88, 0, 0, 0);
    func_0208394c(arg0, 1, 0, -1, -1);
    func_0208394c(arg0, 1, 1, -1, -1);
    func_0208394c(arg0, 1, 2, -1, -1);
    func_02085f40(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 1;
}
