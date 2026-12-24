/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022157dc();
void func_ov001_02215e24();
void func_ov001_02214c98();
extern s32 data_ov001_0221d9c4;

void func_ov001_02216560(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x11) != 0) {
        func_ov001_022157dc((s32) (arg1 + 0xC));
    }
    func_ov001_02215e24((s32) arg1);
    func_ov001_02214c98(*(s32 *) ((s8 *) data_ov001_0221d9c4 + (arg0 << 6)), (s32) arg1);
}
