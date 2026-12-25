#include "m2c.h"

void func_02080b28();
s32 func_02080c64();
void func_02006564();
extern s32 data_02113618[];
extern u8 data_02113608[];

void func_02099abc(void) {
    s32 node;
    u32 i;

    func_02080b28();
    node = func_02080c64();
    func_02006564(-1, data_02113618, 0x40);
    i = 0;
    goto test;
body:
    if (node == 0) {
        return;
    }
    data_02113618[i] = *(s32 *) node;
    data_02113608[i] = (u8) * (s32 *) (node + 8);
    node             = *(s32 *) (node + 0x14);
    i                = (u8) (i + 1);
test:
    if (i < 0x10) {
        goto body;
    }
}
