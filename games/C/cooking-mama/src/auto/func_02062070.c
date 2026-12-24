/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
void func_02037fd8();
extern M2C_UNK data_02084338;
extern M2C_UNK data_021125dc;
extern M2C_UNK data_02112644;
extern M2C_UNK data_021126ac;
extern M2C_UNK data_02112714;

void func_02062070(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_02084338;
    func_0202e0b8(sp0, &data_021125dc);
    func_0202e0b8(sp28, &data_02112644);
    func_0202e0b8(sp50, &data_021126ac);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_02112714);
    func_02037fd8(&data_02112714);
}
