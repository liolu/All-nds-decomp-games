#include "m2c.h"

void func_020927e0();
s32 func_0208a1b0();
s32 func_02055f14();
s32 func_0207085c();
void func_02095f44();
void func_020956cc();
extern void *data_020ee7ac;
extern M2C_UNK data_0210f388;

void func_0206f6e0(void) {
    u16 temp_r4;

    func_020927e0();
    if (func_0208a1b0() != 0) {
        return;
    }
    if (func_02055f14() != 0) {
        return;
    }
    temp_r4 = (u16) func_0207085c((s32) (u16) (M2C_FIELD(data_020ee7ac, u16 *, 6) + 1));
    func_02095f44(0x14);
    func_020956cc(temp_r4);
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
