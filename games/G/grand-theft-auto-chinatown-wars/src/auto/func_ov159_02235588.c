/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c430();
void func_0200c420();
extern M2C_UNK data_021e263c;
extern s32 data_027e02d0;

void func_ov159_02235588(void *arg0) {
    s16 temp_r2;
    s16 var_r1;
    void *temp_r0;

    switch (M2C_FIELD(&data_021e263c, u32 *, 0x34)) {
        case 1:
        case 2:
            temp_r0 = M2C_FIELD(arg0, void **, 0xA0);
            temp_r2 = M2C_FIELD(temp_r0, s16 *, 0x16);
            if (M2C_FIELD(&data_021e263c, u32 *, 0x34) == 1) {
                var_r1 = temp_r2 - 0xBB8;
            } else {
                var_r1 = temp_r2 + 0xBB8;
            }
            func_0200c430(temp_r0, var_r1);
            return;
        case 3:
            if ((M2C_FIELD(arg0, s32 *, 0xBC) != 0) || (((u32) (data_027e02d0) % (u32) (0x1E)) >= 0xFU)) {
                func_0200c420(M2C_FIELD(arg0, s32 *, 0xA4), 0);
                return;
            }
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xA4), 1);
        default:
        case 0:
            return;
    }
}
