#include "m2c.h"

void func_020c2660(void *arg0);
void func_020c24fc();
void func_020c248c();
void func_0205aca0(void *arg0) {
    s32 temp_r0;

    func_020c2660(arg0);
    func_020c24fc(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10));
    func_020c248c();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x98) = 3;
    } else if (temp_r0 == 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x88) = 3;
    } else if (temp_r0 == 2) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0xAC) = 7;
    }
}
