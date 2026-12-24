/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    s32 w[60];
} Copy240;

void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082fec;
extern M2C_UNK data_0210f398;
extern M2C_UNK data_0210f400;
extern M2C_UNK data_0210f468;
extern M2C_UNK data_0210f4d0;
extern M2C_UNK data_0210f538;
extern M2C_UNK data_0210f5a0;

void func_02047e58(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];

    *(Copy240 *) sp0 = *(Copy240 *) &data_02082fec;
    func_0202e0b8(sp0, &data_0210f398);
    func_0202e0b8(sp28, &data_0210f400);
    func_0202e0b8(sp50, &data_0210f468);
    func_0202e0b8(sp78, &data_0210f4d0);
    func_0202e0b8(spA0, &data_0210f538);
    func_0202e0b8(spC8, &data_0210f5a0);
    func_020383bc(0);
    func_0202e38c(3);
}
