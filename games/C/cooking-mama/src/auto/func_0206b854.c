/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
extern M2C_UNK data_02084894;
extern M2C_UNK data_02113380;
extern M2C_UNK data_021133e8;
extern M2C_UNK data_02113450;
extern M2C_UNK data_021134b8;

void func_0206b854(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_02084894;
    func_0202e0b8(sp0, &data_02113380);
    func_0202e0b8(sp28, &data_021133e8);
    func_0202e0b8(sp50, &data_02113450);
    func_020383bc(0);
    func_0206ea34(2, &data_021134b8);
}
