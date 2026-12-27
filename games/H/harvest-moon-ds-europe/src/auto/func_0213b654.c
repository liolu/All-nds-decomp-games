#include "m2c.h"
s32 func_02139834(void);
void func_02139848(s32);
s32 func_0213b654(u32 data) {
    s32 e;
    if (*(volatile u16 *) 0x04000184 & 0x4000) {
        *(volatile u16 *) 0x04000184 |= 0xC000;
        return -1;
    }
    e = func_02139834();
    if (*(volatile u16 *) 0x04000184 & 2) {
        func_02139848(e);
        return -2;
    }
    *(volatile u32 *) 0x04000188 = data;
    func_02139848(e);
    return 0;
}
