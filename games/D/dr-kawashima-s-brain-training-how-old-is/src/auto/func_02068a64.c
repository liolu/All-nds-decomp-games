/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02068714();
void func_02068a64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_02068714(arg0, arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
}
