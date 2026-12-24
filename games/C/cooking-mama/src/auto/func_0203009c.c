/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[70];
} Copy280;

void func_0202e404();
void func_0202e38c();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_02081a00;
extern M2C_UNK data_020b0130;
extern M2C_UNK data_020b0154;
extern M2C_UNK data_0210aec0;

void func_0203009c(void) {
    s32 sp4[71];
    s32 var_r6;

    *(Copy280 *) sp4 = *(Copy280 *) &data_02081a00;
    var_r6           = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp4 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_0210aec0 + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 7);
    func_0202e404(1, 2, 6, 3, &data_020b0130);
    func_0202e404(1, 2, 4, 1, &data_020b0154);
    func_0202e38c(3);
}
