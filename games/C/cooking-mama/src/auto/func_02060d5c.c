/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_02084268;
extern M2C_UNK data_021123f8;
extern M2C_UNK data_02112460;
extern M2C_UNK data_021124c8;
extern M2C_UNK data_02112530;

void func_02060d5c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_02084268;
    func_0202e0b8(sp0, &data_021123f8);
    func_0202e0b8(sp28, &data_02112460);
    func_0202e0b8(sp50, &data_021124c8);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_02112530);
}
