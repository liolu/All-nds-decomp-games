/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200d768();                         /* extern */
M2C_UNK func_0200d778();                         /* extern */
s32 func_0200df40(); /* extern */
M2C_UNK func_0202be58();                     /* extern */
M2C_UNK func_02051660();                         /* extern */
s32 func_020516e4();                         /* extern */
extern u16 data_020da748;

void func_0202c018(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020516e4(0x10);
    func_0200d778(data_020da748);
    temp_r4 = func_0200df40(0, temp_r5, 4, 0, 0, 0);
    func_0200d768(data_020da748);
    if (temp_r4 == 0) {
        func_0202be58(1);
    }
    func_02051660(temp_r5);
}
