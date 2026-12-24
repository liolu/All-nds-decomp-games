/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_020845b0;
extern M2C_UNK data_02112c10;
extern M2C_UNK data_02112ce0;
extern M2C_UNK data_02112c78;

void func_02066c00(void) {
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0 = *(Copy80 *) &data_020845b0;
    func_0202e0b8(sp0, &data_02112c10);
    func_0202e0b8(sp28, &data_02112c78);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_02112ce0);
}
