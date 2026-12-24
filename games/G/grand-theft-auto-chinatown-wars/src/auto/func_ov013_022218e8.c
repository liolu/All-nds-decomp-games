/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov013_02220cf0();
s32 func_ov013_02221898();
void func_ov013_02220f24();
void func_ov013_022218e8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x990) = 1;
    func_ov013_02220cf0((s32) (arg0 + 0x9C0));
    M2C_FIELD(arg0, s32 *, 0x984) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 0xA) {
        do {
            func_ov013_02220f24(func_ov013_02221898((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x984)), arg1);
            M2C_FIELD(arg0, s32 *, 0x984) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 0xA);
    }
}
