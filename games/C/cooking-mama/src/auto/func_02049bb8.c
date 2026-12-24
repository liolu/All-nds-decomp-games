/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_02049b1c();
void func_02049a00();
extern M2C_UNK func_02049b30;

void func_02049bb8(void) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                         = (void *) func_0202f368();
    var_r2                          = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x2C) = 1;
    M2C_FIELD(temp_r0, s16 *, 0x56) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x58) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x5A) = 0;
    do {
        ((struct {
            u8 p[0x2E];
            s16 e[1];
        } *) (temp_r0))
            ->e[var_r2] = -1;
        var_r2 += 1;
    } while (var_r2 < 0x14);
    func_02049b1c();
    func_02049a00();
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02049b30;
}
