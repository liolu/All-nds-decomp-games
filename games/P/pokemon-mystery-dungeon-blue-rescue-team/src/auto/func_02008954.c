/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020089bc();  /* extern */
extern M2C_UNK data_02091c3c;
extern void *data_020ded00;

void func_02008954(void) {
    func_020089bc(data_020ded00, &data_02091c3c, 0xA);
    M2C_FIELD(data_020ded00, s32 *, 0xC) = 0;
    M2C_FIELD(data_020ded00, s8 *, 0x10) = 0;
}
