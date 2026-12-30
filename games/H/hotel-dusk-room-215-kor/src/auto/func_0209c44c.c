#include "m2c.h"

void func_0208ad44();
s32 func_0208aa88();
s32 func_0208ab10();
s32 _s32_div_f();
extern M2C_UNK data_020fa650;
extern M2C_UNK data_020fa654;
extern M2C_UNK data_020fa658;
extern M2C_UNK data_020fa65c;
extern M2C_UNK data_020fa660;
extern M2C_UNK data_020fa664;
extern M2C_UNK data_02101f88;

void func_0209c44c(void *arg0) {
    s32 temp_ip;
    s32 temp_r6;
    s32 *var_r7;
    s32 var_r8;
    s32 var_r9;
    s32 temp_r4;
    s32 temp_r1;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18);
    var_r7  = M2C_FIELD(arg0, s32 *, 0) + (temp_r6 * 8);
    func_0208ad44(&data_02101f88, 0);
    var_r8 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        var_r9 = 0x20;
    loop_2:
        if ((s32) (var_r8 + temp_r6) < (s32) M2C_FIELD(arg0, s32 *, 8)) {
            temp_ip = *var_r7;
            var_r7  = (s32 *) ((s8 *) var_r7 + 8);
            func_0208aa88(&data_02101f88, 0, 0x20, (s16) var_r9, temp_ip);
            var_r8 += 1;
            var_r9 += 0x10;
            if (var_r8 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                goto loop_2;
            }
        }
    }
    func_0208aa88(&data_02101f88, 0, 0x10, (s32) (s16) ((M2C_FIELD(arg0, s32 *, 0x1C) * 0x10) + 0x20), &data_020fa650);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        func_0208aa88(&data_02101f88, 0, 0, 4, &data_020fa654);
        func_0208aa88(&data_02101f88, 0, 0xAC, 4, &data_020fa658);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_0208ab10(&data_02101f88, 0, 4, &data_020fa65c, /* extra? */ temp_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0208aa88(&data_02101f88, 0, 0, 0xEB, &data_020fa660);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    func_0208aa88(&data_02101f88, 0, 0x90, 0xEF, &data_020fa664, /* extra? */ (M2C_FIELD(arg0, s32 *, 0x18) + 1),
                  /* extra? */ _s32_div_f(M2C_FIELD(arg0, s32 *, 8) + (temp_r1 - 1), temp_r1));
}
