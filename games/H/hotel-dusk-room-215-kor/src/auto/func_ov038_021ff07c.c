#include "m2c.h"

void func_020bd5b8();
void func_020bd5e4();
void func_020bd86c();
void func_020bd6bc();
s32 func_020bfd98();
void func_02085a74();
extern M2C_UNK data_020fe9bc;

void func_ov038_021ff07c(void *arg0) {
    s32 spB4[16];
    s32 sp74[16];
    s32 sp34[16];
    f32 var_r0;
    f32 var_r0_2;
    f32 var_r0_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if ((M2C_FIELD(arg0, u16 *, 0x548) != 0) && (M2C_FIELD(arg0, s16 *, 0x54C) != 0)) {
        *(s32 *) 0x04000444 = 0;
        func_020bd5b8(spB4);
        func_020bd5b8(sp34);
        if ((((f32) M2C_FIELD(arg0, s16 *, 0x564) - 96.0f) / 96.0f) > 0.0f) {
            var_r0 = 0.5f + (4096.0f * (((f32) M2C_FIELD(arg0, s16 *, 0x564) - 96.0f) / 96.0f));
        } else {
            var_r0 = (4096.0f * (((f32) M2C_FIELD(arg0, s16 *, 0x564) - 96.0f) / 96.0f)) - 0.5f;
        }
        temp_r0 = (s32) var_r0;
        if ((((f32) M2C_FIELD(arg0, s16 *, 0x566) - 128.0f) / 128.0f) > 0.0f) {
            var_r0_2 = 0.5f + (4096.0f * (((f32) M2C_FIELD(arg0, s16 *, 0x566) - 128.0f) / 128.0f));
        } else {
            var_r0_2 = (4096.0f * (((f32) M2C_FIELD(arg0, s16 *, 0x566) - 128.0f) / 128.0f)) - 0.5f;
        }
        temp_r0_2 = (s32) var_r0_2;
        func_020bd5b8(spB4);
        func_020bd5e4(spB4, spB4, 0 - temp_r0_2, 0 - temp_r0, 0);
        func_020bd86c(sp34, spB4, sp34);
        if ((0.2f + M2C_FIELD(arg0, f32 *, 0x550)) > 0.0f) {
            var_r0_3 = 0.5f + (4096.0f * (0.2f + M2C_FIELD(arg0, f32 *, 0x550)));
        } else {
            var_r0_3 = (4096.0f * (0.2f + M2C_FIELD(arg0, f32 *, 0x550))) - 0.5f;
        }
        temp_r0_3 = (s32) var_r0_3;
        func_020bd6bc(sp74, temp_r0_3, temp_r0_3, 0x1000);
        func_020bd86c(sp34, sp74, sp34);
        func_020bd5b8(spB4);
        func_020bd5e4(spB4, spB4, temp_r0_2, temp_r0, 0);
        func_020bd86c(sp34, spB4, sp34);
        func_020bfd98(sp34);
        func_02085a74(&data_020fe9bc, 6, 0x64, M2C_FIELD(arg0, s16 *, 0x564) - 0x10, M2C_FIELD(arg0, s16 *, 0x566) - 0x10,
                      0x20, 0x20, 0, 0, 0x20, 0x20, 0x1800, (s32) M2C_FIELD(arg0, s16 *, 0x54C), 0x1E, 0x7FFF, 0,
                      /* extra? */ -1);
        *(s32 *) 0x04000448 = 1;
    }
}
