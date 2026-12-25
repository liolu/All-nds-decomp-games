/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02000e70(void *, void *, s32, s32, s32);

void func_02001530(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02000e70(arg0, arg1, arg2, arg3, arg4);
    ((s32 *) arg1)[0x24 / 4] = ((s32 *) arg0)[0x24 / 4];
    ((s32 *) arg1)[0x28 / 4] = ((s32 *) arg0)[0x28 / 4];
    ((s32 *) arg1)[0x2C / 4] = ((s32 *) arg0)[0x2C / 4];
}
