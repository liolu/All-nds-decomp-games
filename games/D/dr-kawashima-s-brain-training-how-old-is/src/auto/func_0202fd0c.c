/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202c018();
s32 func_0200de78();
void func_0200d768();
M2C_UNK func_0200d778();                         /* extern */
M2C_UNK func_0202be58();                     /* extern */
extern u16 data_020da748;
extern s32 data_020da78c;

s32 func_0202fd0c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    if (data_020da78c == 0) {
        return 0xC;
    }
    func_0202c018(data_020da78c, arg1, arg2, &data_020da78c);
    func_0200d778(data_020da748);
    temp_r4 = func_0200de78(arg0, arg1, arg2, 0, 0, 0);
    func_0200d768(data_020da748);
    if (temp_r4 == 0) {
        func_0202be58(1);
    }
    return 3;
}
