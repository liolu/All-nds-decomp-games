/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_020843f0;
extern M2C_UNK data_02112784;
extern M2C_UNK data_021127ec;
extern M2C_UNK data_02112854;
extern M2C_UNK data_021128bc;
extern M2C_UNK data_02112924;

void func_0206343c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_020843f0;
    func_0202e0b8(sp0, &data_02112784);
    func_0202e0b8(sp28, &data_021127ec);
    func_0202e0b8(sp50, &data_02112854);
    func_0202e0b8(sp78, &data_021128bc);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_02112924);
}
