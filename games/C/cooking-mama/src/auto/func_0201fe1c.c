/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[50];
} Copy200;

void func_020383bc();
void func_0206ce78();
void func_0202e38c();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_0208103c;
extern M2C_UNK data_020d3f10;
extern M2C_UNK data_020d3f3c;

void func_0201fe1c(void) {
    s32 sp0[50];
    s32 var_r6;

    *(Copy200 *) sp0 = *(Copy200 *) &data_0208103c;
    func_020383bc(0);
    func_0206ce78(&data_020d3f10, 0x2710);
    var_r6 = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp0 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_020d3f3c + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 5);
    func_0202e38c(3);
}
