/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02009838();                     /* extern */
M2C_UNK func_0200986c();                     /* extern */
M2C_UNK func_0200a9b8();                   /* extern */
extern M2C_UNK data_02174270;
extern M2C_UNK data_021742c0;
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_0200a8e8(void) {
    if (data_027e027c == data_027e0288) {
        func_02009838(1);
        func_0200986c(0);
        func_0200a9b8(&data_02174270);
        return;
    }
    func_0200986c(0);
    func_0200a9b8(&data_021742c0);
}
