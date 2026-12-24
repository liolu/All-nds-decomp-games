/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030aec(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_02136534;
extern M2C_UNK data_0213714c;

void func_02038fc0(void) {
    s32 var_r6;
    s32 var_r6_2;

    var_r6 = 0;
    do {
        func_02030aec(&data_02136534, var_r6 + 8, -1);
        var_r6 += 1;
    } while (var_r6 < 0x10);
    var_r6_2 = 0;
    do {
        func_02030aec(&data_02136534, var_r6_2 + 6, -1);
        var_r6_2 += 1;
    } while (var_r6_2 < 3);
    func_02030aec(&data_0213714c, 7, -1);
    func_02030aec(&data_0213714c, 3, -1);
    func_02030aec(&data_0213714c, 4, -1);
}
