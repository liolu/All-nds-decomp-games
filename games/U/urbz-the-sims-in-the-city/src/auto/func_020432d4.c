/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_02034640();              /* extern */
M2C_UNK func_0204e688();                            /* extern */
s32 func_020a6d28();                             /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141134;
extern s32 data_027c0004;
extern M2C_UNK data_027c0074;

void func_020432d4(void) {
    if (*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) == 1) {
        func_02018518(3);
        func_020173ac(3);
    }
    func_02018518(0);
    func_020173ac(0);
    func_02018518(1);
    func_020173ac(1);
    func_0201ffd0();
    func_0204e688();
    if (M2C_FIELD(&data_02141120, u8 *, 0x14) != 0) {
        return;
    }
    func_02034640(func_020a6d28(0x261), &data_02141134);
}
