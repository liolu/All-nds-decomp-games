/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082590;
extern M2C_UNK data_0210d374;
extern M2C_UNK data_0210d3dc;
extern M2C_UNK data_0210d444;
extern M2C_UNK data_0210d4ac;

void func_0203c88c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02082590;
    func_0202e0b8(sp0, &data_0210d374);
    func_0202e0b8(sp28, &data_0210d3dc);
    func_0202e0b8(sp50, &data_0210d444);
    func_0202e0b8(sp78, &data_0210d4ac);
    func_020383bc(0);
    func_0202e38c(3);
}
