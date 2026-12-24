/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02083418;
extern M2C_UNK data_0210ff28;
extern M2C_UNK data_0210ff90;
extern M2C_UNK data_0210fff8;
extern M2C_UNK data_02110060;

void func_0204c778(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02083418;
    func_0202e0b8(sp0, &data_0210ff28);
    func_0202e0b8(sp28, &data_0210ff90);
    func_0202e0b8(sp50, &data_0210fff8);
    func_0202e0b8(sp78, &data_02110060);
    func_020383bc(0);
    func_0202e38c(3);
}
