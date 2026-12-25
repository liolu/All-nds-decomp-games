/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02004784(void);
void func_020047d8(u8 *, s32, s32);
void func_02004844(void);

void func_02092b78(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02004844();
    }
    func_020047d8(arg0 + *(s32 *) (arg0 + 0x38), (*(s32 *) (arg0 + 0x2C) & 0xFFFF) * 8, *(u16 *) (arg0 + 0x30) * 8);
    *(u16 *) (arg0 + 0x32) |= 1;
    if (arg1 == 0) {
        return;
    }
    func_02004784();
}
