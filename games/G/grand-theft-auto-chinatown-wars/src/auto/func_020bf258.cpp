/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af13c(...);
void func_020af454(...);
void func_020a7ddc(...);
void func_020a7db4(...);
void func_020adae0(...);
s32 func_020bfc3c(...);
void func_020c13d4(...);
s32 func_020a74d8(...);
void func_020afa3c(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221afc8;
extern M2C_UNK data_ov000_0221afe4;
extern M2C_UNK data_ov000_0221b748;
extern M2C_UNK data_ov000_0221b7d4;

void func_020bf258(void) {
    M2C_UNK *var_r5;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r7;

    var_r7 = (s32) (0);
    if ((s32) M2C_FIELD(&data_ov000_0221b748, s32 *, 0x74) > 0) {
        var_r5 = (M2C_UNK *) (&data_ov000_0221afc8);
        do {
            if (M2C_FIELD(var_r5, s32 *, 0x18C) == 3) {
                M2C_FIELD(var_r5, s8 *, 0x194) = (s8) (1);
                func_020af13c((s32) &data_ov000_0221afe4, var_r7);
                temp_r1 = (s32) (M2C_FIELD(var_r5, s32 *, 0x190));
                if (temp_r1 > -1) {
                    temp_r4 = (s32) (temp_r1 * 0x7C);
                    func_020af454((s32) ((s8 *) &data_ov000_0221b7d4 + temp_r4));
                    M2C_FIELD(((s8 *) &data_ov000_0221b7d4 + temp_r4), s8 *, 0x71) = (s8) (0);
                    if (M2C_FIELD(((s8 *) &data_ov000_0221b7d4 + temp_r4), u8 *, 0x71) == 0) {
                        func_020a7ddc((s32) ((s8 *) &data_ov000_0221b7d4 + temp_r4 + 0x48));
                        M2C_FIELD(((s8 *) &data_ov000_0221b7d4 + temp_r4), s8 *, 0x71) = (s8) (1);
                    }
                    func_020a7db4((s32) ((s8 *) &data_ov000_0221b7d4 + temp_r4 + 0x48));
                    func_020adae0((s32) &data_021ec67c, 0);
                    if (func_020bfc3c((s32) &data_021ebfe9) == 0) {
                        func_020c13d4((s32) &data_021ebfe9, 0);
                    }
                    if (func_020a74d8((s32) ((s8 *) &data_ov000_0221b7d4 + temp_r4 + 0x40)) != 0) {
                        ((VC0 *) (((s8 *) ((s8 *) &data_ov000_0221b7d4 + temp_r4) + 0x40)))->v();
                    }
                    func_020afa3c((s32) ((s8 *) &data_ov000_0221b7d4 + temp_r4), 0);
                }
            }
            var_r7 += 1;
            var_r5 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r5 + 0x28));
        } while (var_r7 < (s32) M2C_FIELD(&data_ov000_0221b748, s32 *, 0x74));
    }
}
}
