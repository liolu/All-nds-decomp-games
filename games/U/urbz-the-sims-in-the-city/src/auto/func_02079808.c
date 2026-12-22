/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_0204e688();                            /* extern */
M2C_UNK func_02070e74();                            /* extern */
M2C_UNK func_02071090();                            /* extern */
M2C_UNK func_0208062c();            /* extern */
M2C_UNK func_0209781c();                            /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_02141120;
extern s32 data_027c0004;

void func_02079808(void) {
    if (M2C_FIELD(&data_02141120, u8 *, 0xB) != 0) {
        func_0208062c(0x3F, 0);
        func_02071090();
        func_0209781c();
        func_0204e688();
        func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
        func_0201743c();
        func_0201ffd0();
    } else {
        func_02018518(0);
        func_020173ac(0);
        func_02018518(1);
        func_020173ac(1);
        func_0201ffd0();
        func_0204e688();
    }
    if (M2C_FIELD(&data_02141120, u8 *, 8) != 1) {
        return;
    }
    func_02070e74();
}
