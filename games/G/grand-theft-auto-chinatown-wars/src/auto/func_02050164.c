/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b49f4();
void func_020fbf28();
void func_02011128();
s32 func_02035f3c();
void func_02022ad8();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021ec68c;
extern s32 data_021f114c;
extern M2C_UNK data_021f1e94;
extern M2C_UNK data_027e06f8;

typedef struct {
    u32 _p : 26;
    u32 f : 1;
} BF_u32_26_1;

void func_02050164(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4                           = arg1 * 4;
    *(s32 *) ((s8 *) arg0 + temp_r4)  = 0;
    M2C_FIELD((arg0 + arg1), s8 *, 8) = 1;
    func_020b49f4((s32) &data_021ec68c);
    func_020fbf28((s32) &data_021f1e94);
    func_02011128((s32) &data_021818e4, 0x225, 0x7F);
    if ((((BF_u32_26_1 *) &(data_021f114c))->f) != 0) {
        data_021f114c &= 0xFBFFFFFF;
        temp_r0 = *(s32 *) ((s8 *) &data_027e06f8 + temp_r4);
        if ((temp_r0 != 0) && (func_02035f3c(temp_r0) != 0)) {
            func_02022ad8((s32) &data_021de1d8, func_02035f3c(*(s32 *) ((s8 *) &data_027e06f8 + temp_r4)) + 0x226);
        }
    }
}
