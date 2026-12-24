/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020b882c();
void func_020c2d84();
void func_020b9aa4(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s16 sp4;
    s16 sp6;

    func_020b882c(arg2, M2C_FIELD(arg2, s32 *, 0x18) - arg3, M2C_FIELD(arg2, s32 *, 0x18) - 1, &sp4, &sp6);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (sp4 << 5);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (sp6 << 5);
    func_020c2d84(arg0, arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0) =
        (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) + ((u32) (M2C_FIELD(arg0, s32 *, 0) >> 4) >> 0x1B)) >> 5);
    M2C_FIELD(arg0, s32 *, 4) =
        (s32) ((s32) (M2C_FIELD(arg0, s32 *, 4) + ((u32) (M2C_FIELD(arg0, s32 *, 4) >> 4) >> 0x1B)) >> 5);
}
