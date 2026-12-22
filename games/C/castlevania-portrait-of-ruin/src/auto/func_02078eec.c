/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0207b520(); /* extern */
extern void *data_020ca580;

void func_02078eec(void *arg0) {
    func_0207b520(arg0, 5, 0, 0x4000, 0x80, 1);
    if (M2C_FIELD(arg0, u16 *, 0x13C) != 9) {
        return;
    }
    M2C_FIELD(data_020ca580, s32 *, 0x1B76C) = (s32) (M2C_FIELD(data_020ca580, s32 *, 0x1B76C) & ~0x02000000);
}
