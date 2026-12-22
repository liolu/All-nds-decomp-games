/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020991a0(); /* extern */
extern void *data_020ca580;

void func_02007578(s32 arg0) {
    M2C_FIELD(data_020ca580, s8 *, 0x1A) = 0;
    *(s32 *) 0x04000440                  = 0;
    func_020991a0(-0x60, 0x60, -0x80, 0x80, 0x1000, arg0, 0x1000, 1, 0);
    *(M2C_UNK *) 0x04000440 = 2;
    *(s32 *) 0x04000454     = 0;
    *(s32 *) 0x04000470     = -0x80;
    *(s32 *) 0x04000470     = -0x60;
    *(s32 *) 0x04000470     = 0;
}
