/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020597bc(void *arg0, s32 arg1);
void func_020597cc(void *arg0, s32 arg1);
void func_02057c2c(void *arg0, s32 arg1);
extern M2C_UNK data_020a1b28;

void *func_02057058(void *arg0) {
    s32 i;

    *(void **) arg0 = &data_020a1b28;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_020597bc(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x380) = 0;
    M2C_FIELD(arg0, s32 *, 0x384) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = -1;
    M2C_FIELD(arg0, s32 *, 0x274) = -1;
    M2C_FIELD(arg0, s32 *, 0x278) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x27c) = 0;
    func_020597cc(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x1a0) = 2;
    M2C_FIELD(arg0, s32 *, 0x19c) = 2;
    M2C_FIELD(arg0, s32 *, 0x198) = 2;
    M2C_FIELD(arg0, u8 *, 0x354) = 0;
    for (i = 0; i < 4; i++) {
        ((s32 *) ((u8 *) arg0 + 0x358))[i] = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x368) = 0;
    func_02057c2c(arg0, 0);
    return arg0;
}
