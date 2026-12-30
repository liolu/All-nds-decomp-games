#include "m2c.h"

void func_0208ad44();
void func_0208b458();
s32 func_0208b3d4();
s32 func_0208aa88();
extern M2C_UNK data_020f83d0;
extern M2C_UNK data_020f83d4;
extern M2C_UNK data_02101f88;

void func_02071688(void *arg0) {
    func_0208ad44(&data_02101f88, 1);
    func_0208b458(&data_02101f88, 1, 0);
    func_0208b3d4(&data_02101f88, 1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x49C) == 0) {
        func_0208aa88(&data_02101f88, 1, 0x54, 0xEC, &data_020f83d0);
        return;
    }
    func_0208aa88(&data_02101f88, 1, 0x4E, 0xEC, &data_020f83d4, /* extra? */ (M2C_FIELD(arg0, s32 *, 0x4AC) + 1),
                  /* extra? */ M2C_FIELD(arg0, s32 *, 0x334));
}
