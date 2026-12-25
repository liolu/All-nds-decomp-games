/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 useTick;
    u16 pad;
    s32 needResetTimer;
    u64 tickCounter;
} OSiTickState;

extern OSiTickState data_020aa0d8;
extern void func_02004730(u32 arg0, void (*arg1)(s32), s32 arg2);

void func_02006460(void) {
    data_020aa0d8.tickCounter++;
    if (data_020aa0d8.needResetTimer != 0) {
        *(s16 *) 0x04000102          = 0;
        *(s16 *) 0x04000100          = 0;
        *(s16 *) 0x04000102          = 0xC1;
        data_020aa0d8.needResetTimer = 0;
    }
    func_02004730(0, (void (*)(s32)) func_02006460, 0);
}
