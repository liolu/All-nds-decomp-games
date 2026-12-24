/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

void func_0202e0b8();
void func_020383bc();
void func_02037fd8();
void func_0202e38c();
extern M2C_UNK data_02082de0;
extern M2C_UNK data_0210eac4;
extern M2C_UNK data_0210eb2c;
extern M2C_UNK data_0210eb94;

void func_020451f0(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_02082de0;
    func_0202e0b8(sp0, &data_0210eac4);
    func_0202e0b8(sp28, &data_0210eb2c);
    func_0202e0b8(sp50, &data_0210eb94);
    func_020383bc(0);
    func_02037fd8(&data_0210eb94);
    func_0202e38c(3);
}
