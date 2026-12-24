#include "m2c.h"

void func_0208a028();
s32 func_02089d68();
s32 func_02089df0();
s32 func_020d99cc();
extern M2C_UNK data_020fa5f4;
extern M2C_UNK data_020fa5f8;
extern M2C_UNK data_020fa5fc;
extern M2C_UNK data_020fa600;
extern M2C_UNK data_020fa604;
extern M2C_UNK data_020fa608;
extern M2C_UNK data_02101b44;

void func_0209a9a4(void *arg0) {
    s32 temp_ip;
    s32 temp_r6;
    s32 *var_r7;
    s32 var_r8;
    s32 var_r9;
    s32 temp_r4;
    s32 temp_r1;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18);
    var_r7  = M2C_FIELD(arg0, s32 *, 0) + (temp_r6 * 8);
    func_0208a028(&data_02101b44, 0);
    var_r8 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        var_r9 = 0x20;
    loop_2:
        if ((s32) (var_r8 + temp_r6) < (s32) M2C_FIELD(arg0, s32 *, 8)) {
            temp_ip = *var_r7;
            var_r7  = (s32 *) ((s8 *) var_r7 + 8);
            func_02089d68(&data_02101b44, 0, 0x2C, (s16) var_r9, temp_ip);
            var_r8 += 1;
            var_r9 += 0x10;
            if (var_r8 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                goto loop_2;
            }
        }
    }
    func_02089d68(&data_02101b44, 0, 0x1C, (s32) (s16) ((M2C_FIELD(arg0, s32 *, 0x1C) * 0x10) + 0x20), &data_020fa5f4);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        func_02089d68(&data_02101b44, 0, 0, 4, &data_020fa5f8);
        func_02089d68(&data_02101b44, 0, 0xAC, 4, &data_020fa5fc);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_02089df0(&data_02101b44, 0, 4, &data_020fa600, /* extra? */ temp_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02089d68(&data_02101b44, 0, 0, 0xEB, &data_020fa604);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    func_02089d68(&data_02101b44, 0, 0x90, 0xEF, &data_020fa608, /* extra? */ (M2C_FIELD(arg0, s32 *, 0x18) + 1),
                  /* extra? */ func_020d99cc(M2C_FIELD(arg0, s32 *, 8) + (temp_r1 - 1), temp_r1));
}
