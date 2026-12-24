/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32, s32, s32, s32, s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32, s32, s32, s32, s32, s32);
};
extern "C" {
M2C_UNK func_0200c408(...);
M2C_UNK func_0200c420(...);
M2C_UNK func_0200c4bc(...);
M2C_UNK func_0200c4d0(...);
M2C_UNK func_02055de8(...);
s32 func_0205b128(...);

void func_0205bbd0(s8 *arg0, s32 arg1) {
    s32 sp10;
    s32 spC;
    s16 temp_r1_2;
    s16 temp_r5_2;
    s16 var_r4;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r4_2;
    s8 *temp_r0;
    s8 *temp_r5;
    s8 *var_r5;

    temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 8));
    if ((temp_r0 == NULL) || (((u32) (M2C_FIELD(temp_r0, u8 *, 0xD) << 0x18) >> 0x1F) == 0) || (arg1 == 0) ||
        (M2C_FIELD(arg0, u8 *, 0x6D) == 0)) {
        if (arg1 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x6D) == 0) {
                var_r4 = (s16) (0);
                sp10   = (s32) (0);
                if (temp_r0 != NULL) {
                    sp10   = (s32) ((s32) M2C_FIELD(temp_r0, s16 *, 0x18));
                    var_r4 = (s16) (M2C_FIELD(temp_r0, s16 *, 0x1A));
                }
                temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0xE4));
                if (temp_r1 != 0) {
                    ((VC1 *) (arg0))
                        ->v((s32) (temp_r1), (s32) (M2C_FIELD(arg0, s32 *, 0xDC)), (s32) (M2C_FIELD(arg0, s32 *, 0xD8)),
                            (s32) (M2C_FIELD(arg0, s32 *, 0xE0)), (s32) (2), (s32) (0));
                    temp_r5 = (s8 *) (M2C_FIELD(arg0, s8 **, 8));
                    func_0200c4d0(temp_r5, func_0205b128(M2C_FIELD(arg0, s32 *, 0x68)));
                    func_0200c408(M2C_FIELD(arg0, s8 **, 8), sp10, var_r4);
                    func_0200c4bc(M2C_FIELD(arg0, s8 **, 8), M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xEC));
                }
            }
        } else if ((M2C_FIELD(arg0, u8 *, 0x6D) != 0) && (temp_r0 != NULL)) {
            temp_r1_2 = (s16) (M2C_FIELD(temp_r0, s16 *, 0x18));
            spC       = (s32) ((s32) temp_r1_2);
            temp_r5_2 = (s16) (M2C_FIELD(temp_r0, s16 *, 0x1A));
            ((VC0 *) (arg0))
                ->v((s32) (0), (s32) (M2C_FIELD(arg0, s32 *, 0xDC)), (s32) (M2C_FIELD(arg0, s32 *, 0xD8)),
                    (s32) (M2C_FIELD(arg0, s32 *, 0xE0)), (s32) (2), (s32) (0));
            func_0200c408(M2C_FIELD(arg0, s8 **, 8), (s32) temp_r1_2, temp_r5_2);
            func_0200c4bc(M2C_FIELD(arg0, s8 **, 8), M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xEC));
        }
        var_r4_2 = (s32) (0);
        var_r5   = (s8 *) (arg0);
        do {
            temp_r0_2 = (s32) (M2C_FIELD(var_r5, s32 *, 0xB8));
            if (temp_r0_2 != 0) {
                func_0200c420(temp_r0_2, arg1);
            }
            var_r4_2 += 1;
            var_r5 += 4;
        } while (var_r4_2 < 7);
        func_02055de8(arg0, arg1);
    }
}
}
