/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov152_02235300();
void func_0201f020();
extern M2C_UNK data_027e028c;

void func_ov152_022351f8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x94) != 0) {
        func_ov152_02235300((s32) arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 5;
        func_0201f020((s32) &data_027e028c, 0, 0);
    }
}
