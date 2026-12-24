/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
s32 func_ov093_022220c8();
void func_02001c54();
void func_020a6cf8();
void func_ov093_022220a4();
s32 func_02001960();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_02229dc4;
extern M2C_UNK data_ov093_0222a690;

void func_ov093_02224c0c(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    var_r5                        = &data_ov093_02229dc4;
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    do {
        func_020a3818((s32) sp1C, (s32) var_r5);
        func_02001c54(func_ov093_022220c8((s32) (arg0 + 0x13C), var_r4), (s32) sp1C);
        func_020a3818((s32) sp10, (s32) var_r5);
        temp_r7 = func_ov093_022220c8((s32) (arg0 + 0x13C), var_r4);
        func_020a6cf8((s32) sp4, (s32) &data_021ec67c);
        func_ov093_022220a4((s32) sp0, (s32) sp10, (s32) sp4);
        func_02001960(temp_r7 + 0xC, (s32) sp0);
        temp_r0 = func_ov093_022220c8((s32) (arg0 + 0x13C), var_r4);
        var_r4 += 1;
        var_r5                          = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
        M2C_FIELD(temp_r0, s32 *, 0x10) = -1;
    } while (var_r4 < 0x2D);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov093_0222a690));
}
