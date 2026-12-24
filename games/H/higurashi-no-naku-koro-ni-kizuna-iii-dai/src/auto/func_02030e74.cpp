#include "m2c.h"
extern "C" {
void func_020346cc(...);
void func_020346b4(...);
void func_0207e398(...);
s32 func_02002814(...);
void func_0208440c(...);
s32 func_0202e810(...);
M2C_UNK func_0207c704(...);
M2C_UNK func_0207c870(...);
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108e50;

void func_02030e74(s32 arg0) {
    func_020346cc(9);
    func_020346b4();
    func_0207e398(0, 1, 2, 3);
    func_02002814(0x04001050, 0, 0xC, 0xC, 4);
    M2C_FIELD(arg0, s8 *, 0x20) = (s8) (7);
    func_0207c704(0x20, 0x40, 0, 0, func_0202e810(M2C_FIELD(&data_02108c50, u8 *, 0x2E9)), 0xFFFF);
    func_0207c870(0x20, 0x18, 0, 0, func_0202e810(M2C_FIELD(&data_02108c50, u8 *, 0x2E9)),
                  (s32) (u16) ((M2C_FIELD(&data_02108c50, u8 *, 0x2EC) << 0xC) + M2C_FIELD(&data_02108e50, u16 *, 0xEA)));
    func_0208440c((s32) M2C_FIELD(&data_02108c50, u8 *, 0x2E9));
}
}
