/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_0204e648();                            /* extern */
M2C_UNK func_0204e688();                            /* extern */
M2C_UNK func_0209781c();                            /* extern */
extern M2C_UNK data_02121af0;
extern s32 data_027c0004;
extern M2C_UNK data_027c00c8;

void func_0206cdb4(void) {
    if (*((M2C_UNK *) ((s8 *) &data_027c00c8 + (data_027c0004 * 0x8C))) != 0x22) {
        func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
        func_0201743c();
        func_0204e648();
        func_0209781c();
    } else {
        func_02018518(0);
        func_020173ac(0);
        func_0204e688();
    }
    func_0201ffd0();
}
