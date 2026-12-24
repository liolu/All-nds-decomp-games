/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_020db708(...);
s32 func_020db2a4(...);
extern M2C_UNK data_027e06f8;

void func_0208b490(s8 *arg0, s8 ***arg1) {
    s32 var_r2;
    s32 var_r3;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s8 **var_r4;
    s8 *temp_r1;

    var_r4 = (s8 **) (*arg1);
    if ((var_r4 == NULL) || ((((VC0 *) (var_r4))->v() - 0x37) != 0)) {
        var_r4 = (s8 **) (NULL);
    }
    if ((var_r4 != NULL) &&
        (temp_r1 = *M2C_FIELD(arg0, s8 ***, 0x2C), (((u32) (M2C_FIELD(temp_r1, s32 *, 0x3D4) << 0x11) >> 0x1F) == 0))) {
        var_r7 = (s32) (1);
        var_r2 = (s32) (1);
        var_r3 = (s32) (1);
        var_r5 = (s32) (1);
        var_r6 = (s32) (1);
        if ((M2C_FIELD(temp_r1, u8 *, 0x416) != 0x12) && (M2C_FIELD(temp_r1, u8 *, 0x416) != 0x22)) {
            var_r6 = (s32) (0);
        }
        if ((var_r6 == 0) && (M2C_FIELD(temp_r1, u8 *, 0x416) != 4)) {
            var_r5 = (s32) (0);
        }
        if ((var_r5 == 0) && (M2C_FIELD(temp_r1, u8 *, 0x416) != 7)) {
            var_r3 = (s32) (0);
        }
        if ((var_r3 == 0) && (M2C_FIELD(temp_r1, u8 *, 0x416) != 3)) {
            var_r2 = (s32) (0);
        }
        if ((var_r2 == 0) && (M2C_FIELD(temp_r1, u8 *, 0x416) != 0x25)) {
            var_r7 = (s32) (0);
        }
        if (var_r7 != 0) {
            func_020db708(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(var_r4, s32 *, 0xE7C) * 4))) + 0x298, 0xF,
                          (s32) ((s8 *) var_r4 + 0x30));
            return;
        }
        if (func_020db2a4((s32) ((s8 *) var_r4 + 0x298)) != 0) {
            func_020db708(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(var_r4, s32 *, 0xE7C) * 4))) + 0x298, 0xE,
                          (s32) ((s8 *) var_r4 + 0x30));
            return;
        }
        func_020db708(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(var_r4, s32 *, 0xE7C) * 4))) + 0x298, 0xD,
                      (s32) ((s8 *) var_r4 + 0x30));
    }
}
}
