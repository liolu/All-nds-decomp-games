#include "m2c.h"

s32 func_0202f084();
void func_0202ee88();
void func_0203c88c();
void _ZdlPv();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021bca48;
extern M2C_UNK data_ov000_021d4470;

void *func_ov000_021c3aa0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d4470;
    if (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_0203c88c(&data_021bca48, M2C_FIELD(arg0, s32 *, 4));
    _ZdlPv(arg0);
    return arg0;
}
