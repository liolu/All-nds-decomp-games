/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_02011128();
extern M2C_UNK data_021818e4;

void func_ov172_02235fc8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA5) == 0) {
        M2C_FIELD(arg0, u8 *, 0xA5)  = 1U;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        func_0200c420(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 4)), s32 *, 0xCC), 1);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xB4), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xB0), 0);
        func_02011128((s32) &data_021818e4, 0x2D8, 0x7F);
    }
}
