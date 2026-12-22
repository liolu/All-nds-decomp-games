/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02017f54();            /* extern */
M2C_UNK func_020183fc();                     /* extern */
M2C_UNK func_02023f64();                         /* extern */
M2C_UNK func_0204606c();                /* extern */
extern M2C_UNK data_020c2aac;
extern M2C_UNK data_02141120;

void func_020239b0(void) {
    s32 var_r4;

    func_0204606c(*((M2C_UNK *) ((s8 *) &data_020c2aac + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 4))), 0xB00000);
    func_02017f54(1, 0);
    func_02017f54(1, 1);
    func_02017f54(2, 0);
    func_02017f54(2, 1);
    func_020183fc(0);
    var_r4 = 0;
    do {
        func_02023f64(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xB);
}
