/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_02002574();
void func_0207713c();
M2C_UNK func_0202c648();                       /* extern */
extern s32 data_020e82ac;

void func_0202c890(void) {
    s32 var_r5;

    func_02002574();
    var_r5              = 0;
    *(s32 *) 0x04000440 = 0;
    *(s32 *) 0x04000454 = 0;
    *(s32 *) 0x04000440 = 2;
    *(s32 *) 0x04000454 = 0;
    *(s32 *) 0x04000444 = 0;
    do {
        if (*((s32 *) ((s8 *) &data_020e82ac + var_r5 * 0x28)) != 0) {
            func_0202c648(((s32 *) ((s8 *) &data_020e82ac + var_r5 * 0x28)));
        }
        var_r5 += 1;
    } while (var_r5 < 4);
    *(s32 *) 0x04000448 = 1;
    func_0207713c();
}
