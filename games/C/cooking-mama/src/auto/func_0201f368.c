/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202dd48();
void func_0202b0f0();
void func_0202c59c();
void func_0202e5e0();
extern M2C_UNK data_020d3af4;

void func_0201f368(void) {
    s32 var_r5;

    func_0202dd48();
    func_0202b0f0();
    func_0202c59c();
    var_r5 = 0;
    do {
        func_0202e5e0(((M2C_UNK *) ((s8 *) &data_020d3af4 + var_r5 * 0x68)));
        var_r5 += 1;
    } while (var_r5 < 10);
}
