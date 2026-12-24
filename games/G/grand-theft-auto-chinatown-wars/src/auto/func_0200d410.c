/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004490();
void func_02001498();
extern M2C_UNK data_021726e0;
extern M2C_UNK data_027e0130;
void func_0200d410(void *arg0) {
    M2C_UNK sp0;
    void *temp_r2;
    void *temp_r5;
    void *var_r4;
    temp_r2 = *((void **) (((s8 *) arg0) + 0xC));
    sp0     = arg0;
    var_r4  = ((*((u16 *) (((s8 *) temp_r2) + 0xA))) << 5) + ((temp_r2 + 0x18) + (*((u16 *) (((s8 *) temp_r2) + 4))));
    temp_r2 = var_r4 + ((*((u16 *) (((s8 *) temp_r2) + 8))) * 4);
    temp_r5 = temp_r2;
    if (var_r4 != temp_r5) {
        do {
            if ((*((u16 *) (((s8 *) var_r4) + 2))) & 0x4000) {
                func_02004490((s32) (&data_021726e0), (s32) (*((u16 *) (((s8 *) var_r4) + 0))));
            }
            var_r4 += 4;
        } while (var_r4 != temp_r5);
    }
    func_02001498((s32) (&data_027e0130), *((s32 *) (((s8 *) sp0) + 0xC)));
    *((s32 *) (0xC + ((s8 *) sp0))) = 0;
}
