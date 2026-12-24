/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

s32 func_020197fc();
s32 func_020226d0();
void func_0202e0b8();
extern M2C_UNK data_02080c80;
extern M2C_UNK data_020d37a4;

void func_0201dd98(void) {
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0 = *(Copy80 *) &data_02080c80;
    if (func_020226d0(sp0, *(s32 *) func_020197fc()) != 0) {
        func_0202e0b8(sp0, &data_020d37a4);
        return;
    }
    func_0202e0b8(sp28, &data_020d37a4);
}
