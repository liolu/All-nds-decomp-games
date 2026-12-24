/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

s32 func_020197fc();
void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_02083ccc;
extern M2C_UNK data_0211169c;
extern M2C_UNK data_02111704;
extern M2C_UNK data_0211176c;
extern M2C_UNK data_021117d4;

void func_02056d48(void) {
    s8 temp_r3;
    s16 var_r0;
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_02083ccc;
    var_r0           = M2C_FIELD((void *) func_020197fc(), s16 *, 0x14);
    if ((s32) var_r0 >= 2) {
        var_r0 = 0;
    }
    temp_r3                                           = var_r0 + 0x30;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 8), s8 *, 0x16)  = temp_r3;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 12), s8 *, 0x16) = temp_r3;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 20), s8 *, 0x16) = temp_r3;
    func_0202e0b8(sp0, &data_0211169c);
    func_0202e0b8(sp28, &data_02111704);
    func_0202e0b8(sp50, &data_0211176c);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_021117d4);
}
