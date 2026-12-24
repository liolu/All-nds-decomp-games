#include "m2c.h"

void func_02085a54();
void func_02082df0();
s32 func_020834fc();
void func_02085af0();
extern M2C_UNK data_020f9564;
extern M2C_UNK data_020f957c;
extern M2C_UNK data_020f9594;

void func_0208595c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x544) != 0) {
        func_02085a54(arg0);
    }
    func_02082df0(arg0, 1, 0, &data_020f9564, 0, 0, 0);
    func_02082df0(arg0, 1, 1, &data_020f957c, 0, 0, 0);
    func_02082df0(arg0, 1, 2, &data_020f9594, 0, 0, 0);
    func_020834fc(arg0, 1, 0, -1, -1);
    func_020834fc(arg0, 1, 1, -1, -1);
    func_020834fc(arg0, 1, 2, -1, -1);
    func_02085af0(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 1;
}
