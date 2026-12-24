/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
extern M2C_UNK data_02084934;
extern M2C_UNK data_02113524;
extern M2C_UNK data_0211358c;
extern M2C_UNK data_021135f4;
extern M2C_UNK data_0211365c;
extern M2C_UNK data_021136c4;

void func_0206c970(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02084934;
    func_0202e0b8(sp0, &data_02113524);
    func_0202e0b8(sp28, &data_0211358c);
    func_0202e0b8(sp50, &data_021135f4);
    func_0202e0b8(sp78, &data_0211365c);
    func_020383bc(0);
    func_0206ea34(2, &data_021136c4);
}
