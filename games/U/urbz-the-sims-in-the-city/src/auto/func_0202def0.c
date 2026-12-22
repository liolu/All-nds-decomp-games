/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000eb0();             /* extern */
M2C_UNK func_02000ec8();             /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_0202def0(void *arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) != 1) {
        return;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x400000)) {
        return;
    }
    func_02000ec8(arg0, 2);
    func_02000eb0(arg0, 1);
}
