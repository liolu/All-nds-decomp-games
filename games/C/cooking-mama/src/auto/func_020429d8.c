/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_02042994();
void func_0204270c();
s32 func_0202f564();
void func_02038384();
void func_02038394();
s32 func_0206d550();
extern M2C_UNK func_02038288;
extern M2C_UNK func_020429a8;

void func_020429d8(void) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                         = (void *) func_0202f368();
    var_r2                          = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x4C) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x2C) = 0;
    do {
        ((struct {
            u8 p[0x30];
            s16 e[1];
        } *) (temp_r0))
            ->e[var_r2] = 0;
        var_r2 += 1;
    } while (var_r2 < 4);
    func_02042994();
    func_0204270c();
    func_0202f564(&func_02038288, 0x15);
    func_02038384(0);
    func_02038394(0x708);
    func_0206d550(0x2E, 4);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_020429a8;
}
