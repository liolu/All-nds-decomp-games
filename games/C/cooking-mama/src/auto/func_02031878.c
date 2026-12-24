/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[60];
} Copy240;

void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02081ba0;
extern M2C_UNK data_0210b2d8;
extern M2C_UNK data_0210b340;
extern M2C_UNK data_0210b3a8;
extern M2C_UNK data_0210b410;
extern M2C_UNK data_0210b478;
extern M2C_UNK data_0210b4e0;

void func_02031878(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];

    *(Copy240 *) sp0 = *(Copy240 *) &data_02081ba0;
    func_0202e0b8(sp0, &data_0210b2d8);
    func_0202e0b8(sp28, &data_0210b340);
    func_0202e0b8(sp50, &data_0210b3a8);
    func_0202e0b8(spA0, &data_0210b478);
    func_0202e0b8(spC8, &data_0210b4e0);
    func_0202e0b8(sp78, &data_0210b410);
    func_020383bc(0);
    func_0202e38c(3);
}
