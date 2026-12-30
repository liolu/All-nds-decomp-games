#include "m2c.h"

void func_0208b83c();
void func_0208bc80();
s32 func_0208bbfc();
s32 func_0208b57c();
extern M2C_UNK data_020facf0;
extern M2C_UNK data_020facf4;
extern M2C_UNK data_02105024;

void func_02071c18(void *arg0) {
    func_0208b83c(&data_02105024, 1);
    func_0208bc80(&data_02105024, 1, 0);
    func_0208bbfc(&data_02105024, 1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x49C) == 0) {
        func_0208b57c(&data_02105024, 1, 0x54, 0xEC, &data_020facf0);
        return;
    }
    func_0208b57c(&data_02105024, 1, 0x4E, 0xEC, &data_020facf4, /* extra? */ (M2C_FIELD(arg0, s32 *, 0x4AC) + 1),
                  /* extra? */ M2C_FIELD(arg0, s32 *, 0x334));
}
