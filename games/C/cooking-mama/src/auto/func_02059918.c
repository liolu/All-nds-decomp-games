/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

s32 func_020197fc();
void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_02083e8c;
extern M2C_UNK data_02111abc;
extern M2C_UNK data_02111b24;
extern M2C_UNK data_02111b8c;

void func_02059918(void) {
    void *temp_r0;
    s8 temp_r3;
    s16 var_r0;
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0 = *(Copy80 *) &data_02083e8c;
    temp_r0         = (void *) func_020197fc();
    var_r0          = M2C_FIELD(temp_r0, s16 *, 0x14);
    if (M2C_FIELD(temp_r0, s16 *, 0x16) == 4) {
        var_r0 = 0;
    } else if ((s32) var_r0 >= 2) {
        var_r0 = 0;
    }
    temp_r3                                           = var_r0 + 0x30;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 8), s8 *, 0x16)  = temp_r3;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 12), s8 *, 0x16) = temp_r3;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 20), s8 *, 0x16) = temp_r3;
    func_0202e0b8(sp0, &data_02111abc);
    func_0202e0b8(sp28, &data_02111b24);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_02111b8c);
}
