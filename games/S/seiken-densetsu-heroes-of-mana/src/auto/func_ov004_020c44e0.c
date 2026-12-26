#include "m2c.h"
extern void func_ov004_020be6ac(void *, s32, s32, s32, s32);
extern void func_ov004_020c4650(s32);
extern void Ring_SoundEffect(void);
extern u8 data_ov004_020ca61c;
void *func_ov004_020c44e0(void *a, s32 b, s32 c, s32 d, s32 e) {
    func_ov004_020be6ac(a, b, c, d, e);
    *(u8 **) a                 = &data_ov004_020ca61c;
    *(s32 *) ((u8 *) a + 0x14) = b;
    *(s32 *) ((u8 *) a + 0x18) = 0;
    *(s32 *) ((u8 *) a + 0x1C) = -1;
    func_ov004_020c4650(b);
    Ring_SoundEffect();
    return a;
}
