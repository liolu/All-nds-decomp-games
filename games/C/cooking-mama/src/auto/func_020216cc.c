/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

void func_020383bc();
void func_0202e38c();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_02081220;
extern M2C_UNK data_020d4370;

void func_020216cc(void) {
    s32 sp0[30];
    s32 var_r6;

    *(Copy120 *) sp0 = *(Copy120 *) &data_02081220;
    func_020383bc(0);
    var_r6 = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp0 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_020d4370 + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 3);
    func_0202e38c(3);
}
