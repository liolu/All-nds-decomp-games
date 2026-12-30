#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_0205aaa8();             /* extern */
M2C_UNK func_02083870();     /* extern */
extern M2C_UNK data_020fea78;

void func_0205a748(void *arg0) {
    s32 var_r6;
    s32 var_r6_2;

    func_01ff98f8(arg0 + 4);
    func_0205aaa8(arg0, 0);
    func_0205aaa8(arg0, 1);
    var_r6                       = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FF) = 0;
    do {
        func_02083870(&data_020fea78, 7, (s16) (var_r6 + 0x12C));
        var_r6 += 1;
    } while (var_r6 < 0x12);
    var_r6_2 = 0;
    do {
        func_02083870(&data_020fea78, 7, (s16) (var_r6_2 + 0x190));
        var_r6_2 += 1;
    } while (var_r6_2 < 4);
}
