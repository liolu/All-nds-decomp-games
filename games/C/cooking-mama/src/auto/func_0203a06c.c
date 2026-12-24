/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082384;
extern M2C_UNK data_0210cca8;
extern M2C_UNK data_0210cd10;
extern M2C_UNK data_0210cd78;
extern M2C_UNK data_0210cde0;

void func_0203a06c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02082384;
    func_0202e0b8(sp0, &data_0210cca8);
    func_0202e0b8(sp28, &data_0210cd10);
    func_0202e0b8(sp50, &data_0210cd78);
    func_0202e0b8(sp78, &data_0210cde0);
    func_020383bc(0);
    func_0202e38c(3);
}
