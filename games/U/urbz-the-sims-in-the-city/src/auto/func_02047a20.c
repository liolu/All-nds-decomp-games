/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003838();                            /* extern */
M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_0204e4b4();                            /* extern */
M2C_UNK func_0204e688();                            /* extern */
M2C_UNK func_02070e74();                            /* extern */
M2C_UNK func_0209781c();                            /* extern */
extern M2C_UNK data_02141120;
extern s32 data_02141f80;
extern M2C_UNK data_02142014;
extern s32 data_027c0004;
extern M2C_UNK data_027c00c8;

void func_02047a20(void) {
    if (*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))) != 0) {
        func_02003838();
        *((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))) = 0;
    }
    func_0204e688();
    func_02018518(0);
    func_020173ac(0);
    func_02018518(1);
    func_020173ac(1);
    if (*((M2C_UNK *) ((s8 *) &data_027c00c8 + (data_027c0004 * 0x8C))) != 0x22) {
        func_02018518(3);
        func_020173ac(3);
        func_0209781c();
    }
    func_0201ffd0();
    if (data_02141f80 != 0) {
        func_0204e4b4();
        data_02141f80 = 0;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 8) != 1) {
        return;
    }
    func_02070e74();
}
