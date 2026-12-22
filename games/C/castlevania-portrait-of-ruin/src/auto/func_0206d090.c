/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200cf30();                            /* extern */
extern void *data_020ca580;

void func_0206d090(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(data_020ca580, s32 *, 0x1B78C);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(data_020ca580, s32 *, 0x1B790);
    func_0200cf30();
}
