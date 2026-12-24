/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_02083c1c;
extern M2C_UNK data_02111488;
extern M2C_UNK data_021114f0;
extern M2C_UNK data_02111558;

void func_020554ec(void) {
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0 = *(Copy80 *) &data_02083c1c;
    func_0202e0b8(sp0, &data_02111488);
    func_0202e0b8(sp28, &data_02111558);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_021114f0);
}
