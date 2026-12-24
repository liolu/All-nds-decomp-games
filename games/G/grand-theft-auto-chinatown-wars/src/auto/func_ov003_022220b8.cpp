/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_ov003_02222874(...);
extern s8 *data_027e06f8;

void func_ov003_022220b8(s32 arg0) {
    s32 temp_r0;
    s32 var_r3;
    u32 temp_r3;
    u32 var_r6;
    s8 **var_r4;
    s8 **var_r4_2;
    s8 **var_r5;

    temp_r0 = (s32) (func_ov003_02222874(arg0));
    var_r3  = (s32) (0);
    if (temp_r0 == 0) {
        var_r3 = (s32) (1);
    }
    if (*M2C_FIELD((&data_027e06f8)[var_r3], s32 **, 0x19C) != 0) {
        temp_r3 = (u32) (M2C_FIELD((arg0 + (temp_r0 << 6)), s32 *, 0x50C) - M2C_FIELD((arg0 + (var_r3 << 6)), s32 *, 0x50C));
        if ((temp_r3 >= 2U) && (M2C_FIELD(arg0, u8 *, 0x56A) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x56A) = (u8) (1U);
            var_r4                       = (s8 **) (*M2C_FIELD((&data_027e06f8)[var_r3], s8 ****, 0x19C));
            if ((var_r4 == NULL) || ((u32) (((VC1 *) (var_r4))->v() - 0x2E) > 7U)) {
                var_r4 = (s8 **) (NULL);
            }
            if (var_r4 != NULL) {
                M2C_FIELD(var_r4, s32 *, 0x588) = (s32) (0x1148);
            }
        } else if ((M2C_FIELD(arg0, u8 *, 0x56A) != 0) && (temp_r3 < 2U)) {
            var_r6                       = (u32) (0);
            var_r5                       = (s8 **) (&data_027e06f8);
            M2C_FIELD(arg0, u8 *, 0x56A) = (u8) (0U);
            do {
                var_r4_2 = (s8 **) (*M2C_FIELD(*var_r5, s8 ****, 0x19C));
                if ((var_r4_2 == NULL) || ((u32) (((VC0 *) (var_r4_2))->v() - 0x2E) > 7U)) {
                    var_r4_2 = (s8 **) (NULL);
                }
                if (var_r4_2 != NULL) {
                    M2C_FIELD(var_r4_2, s32 *, 0x588) = (s32) (0x1000);
                }
                var_r6 += 1;
                var_r5 = (s8 **) ((s8 *) var_r5 + 4);
            } while (var_r6 < 2U);
        }
    }
}
}
