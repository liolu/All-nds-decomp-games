/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002ee8(); /* extern */
extern M2C_UNK data_02175d08;
extern void *data_027e0280;

void func_02026fc4(s32 arg0) {
    func_02002ee8(&data_02175d08, M2C_FIELD(data_027e0280, s32 *, 8) + (((s32) (arg0 << 5) >> 1) * 2), 0x20, 0x10);
}
