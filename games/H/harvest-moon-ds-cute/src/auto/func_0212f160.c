#include "m2c.h"
s32 func_0212d350(void);
void func_0212d364(s32);
s32 func_0212f160(u32 data) {
    s32 e;
    if (*(volatile u16 *) 0x04000184 & 0x4000) {
        *(volatile u16 *) 0x04000184 |= 0xC000;
        return -1;
    }
    e = func_0212d350();
    if (*(volatile u16 *) 0x04000184 & 2) {
        func_0212d364(e);
        return -2;
    }
    *(volatile u32 *) 0x04000188 = data;
    func_0212d364(e);
    return 0;
}
