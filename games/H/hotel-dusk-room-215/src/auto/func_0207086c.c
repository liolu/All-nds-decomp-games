#include "m2c.h"

void func_0208a028();
void func_0208a46c();
s32 func_0208a3e8();
s32 func_02089d68();
extern M2C_UNK data_020f83ac;
extern M2C_UNK data_020f83b0;
extern M2C_UNK data_02101b44;

void func_0207086c(void *arg0) {
    func_0208a028(&data_02101b44, 1);
    func_0208a46c(&data_02101b44, 1, 0);
    func_0208a3e8(&data_02101b44, 1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x49C) == 0) {
        func_02089d68(&data_02101b44, 1, 0x54, 0xEC, &data_020f83ac);
        return;
    }
    func_02089d68(&data_02101b44, 1, 0x4E, 0xEC, &data_020f83b0, /* extra? */ (M2C_FIELD(arg0, s32 *, 0x4AC) + 1),
                  /* extra? */ M2C_FIELD(arg0, s32 *, 0x334));
}
