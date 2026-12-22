/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();          /* extern */
M2C_UNK func_020f68c8();                     /* extern */
M2C_UNK func_020f7954();                     /* extern */
extern M2C_UNK data_02184318;
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_020f6b94(M2C_UNK arg0) {
    if (data_027e027c == data_027e0288) {
        func_020f68c8(0);
        func_020f7954(5);
        func_02024000(&data_02184318, arg0);
        return;
    }
    func_020f68c8(0);
    func_020f7954(5);
}
