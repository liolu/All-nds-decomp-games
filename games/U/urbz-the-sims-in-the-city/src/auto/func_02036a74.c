/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_0204e688();                            /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c007c;

void func_02036a74(void) {
    *((M2C_UNK *) ((s8 *) &data_027c007c + (data_027c0004 * 0x8C))) = 0x7FFFFFFF;
    func_02018518(0);
    func_020173ac(0);
    func_02018518(1);
    func_020173ac(1);
    func_0201ffd0();
    func_0204e688();
}
