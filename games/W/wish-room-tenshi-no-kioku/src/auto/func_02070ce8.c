#include "m2c.h"

void func_0208a3ac();
void func_0208ab74();
s32 func_0208aaf0();
s32 func_0208a12c();
extern M2C_UNK data_020f8ba0;
extern M2C_UNK data_020f8ba4;
extern M2C_UNK data_02102044;

void func_02070ce8(void *arg0) {
    func_0208a3ac(&data_02102044, 1);
    func_0208ab74(&data_02102044, 1, 0);
    func_0208aaf0(&data_02102044, 1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x49C) == 0) {
        func_0208a12c(&data_02102044, 1, 0x54, 0xEC, &data_020f8ba0);
        return;
    }
    func_0208a12c(&data_02102044, 1, 0x4E, 0xEC, &data_020f8ba4, /* extra? */ (M2C_FIELD(arg0, s32 *, 0x4AC) + 1),
                  /* extra? */ M2C_FIELD(arg0, s32 *, 0x334));
}
