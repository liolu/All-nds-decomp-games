/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004e6c();
s32 func_02004b54();
s32 func_0205abf8();
void func_0200c408();
extern M2C_UNK data_021eca10;

void func_ov115_02237f44(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(&data_021eca10, u8 *, 1) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3DC) = func_0205abf8(arg0 + 0x2C8, func_02004b54(func_02004e6c(), 6), 0x0223B22D, 0,
                                                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0xEC, /* extra? */ 0xC,
                                                      /* extra? */ 1, /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
        if (arg1 != 0) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x3DC);
            if (temp_r0 != 0) {
                temp_r0_2 = M2C_FIELD(temp_r0, void **, 8);
                if (temp_r0_2 != NULL) {
                    func_0200c408((s32) temp_r0_2, M2C_FIELD(temp_r0_2, s16 *, 0x18) + 0x14,
                                  (s32) M2C_FIELD(temp_r0_2, s16 *, 0x1A));
                }
            }
        }
    }
}
