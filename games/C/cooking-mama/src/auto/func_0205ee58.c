/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

s32 func_020197fc();
void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
extern M2C_UNK data_0208413c;
extern M2C_UNK data_02112114;
extern M2C_UNK data_0211217c;
extern M2C_UNK data_021121e4;

void func_0205ee58(void) {
    s8 temp_r3;
    s32 var_r0;
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0 = *(Copy80 *) &data_0208413c;
    if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x14) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = 2;
    }
    temp_r3                                           = var_r0 + 0x30;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 8), s8 *, 0x16)  = temp_r3;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 12), s8 *, 0x16) = temp_r3;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 16), s8 *, 0x16) = temp_r3;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 20), s8 *, 0x16) = temp_r3;
    func_0202e0b8(sp0, &data_02112114);
    func_0202e0b8(sp28, &data_0211217c);
    func_020383bc(0);
    func_0206ea34(2, &data_021121e4);
}
