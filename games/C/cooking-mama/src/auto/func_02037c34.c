/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202e5e0();
M2C_UNK func_0202b1a0();                   /* extern */
extern s32 data_0210c8f4;
extern s32 data_0210c8fc;
extern M2C_UNK data_0210c900;
extern M2C_UNK data_0210c918;
extern M2C_UNK data_0210c980;
extern M2C_UNK data_0210c9e8;

s32 func_02037c34(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5        = 0;
    data_0210c8f4 = 0;
    do {
        func_0202b1a0(((M2C_UNK *) ((s8 *) &data_0210c900 + var_r5 * 4)));
        var_r5 += 1;
    } while (var_r5 < 6);
    if (data_0210c8fc & 2) {
        func_0202e5e0(&data_0210c980);
    }
    func_0202e5e0(&data_0210c9e8);
    func_0202e5e0(&data_0210c918);
    data_0210c8fc = 0;
    return (s32) &data_0210c8fc;
}
