/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
s32 func_020078ac();
void func_0200c48c();
void func_0200c420();
void func_0200c4d0();
extern M2C_UNK data_027e0118;

void func_0206c448(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg1 * 4;
    temp_r4 = arg0 + 0xCC;
    temp_r1 = *(s32 *) ((s8 *) temp_r4 + temp_r5);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        *(s32 *) ((s8 *) temp_r4 + temp_r5) = 0;
    }
    *(s32 *) ((s8 *) temp_r4 + temp_r5) =
        func_020078ac((s32) &data_027e0118, arg2, 0, 0, /* extra? */ 0x100, /* extra? */ 1, /* extra? */ 0x10,
                      /* extra? */ (s32) M2C_FIELD(arg0, u8 *, 0xAA), /* extra? */ 1, /* extra? */ 0, /* extra? */ 0xFFFF,
                      /* extra? */ 0, /* extra? */ 0);
    func_0200c48c(*(s32 *) ((s8 *) temp_r4 + temp_r5), 1);
    func_0200c420(*(s32 *) ((s8 *) temp_r4 + temp_r5), 0);
    func_0200c4d0(*(s32 *) ((s8 *) temp_r4 + temp_r5), 1);
}
