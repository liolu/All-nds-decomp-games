/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205a9a0();
void func_ov129_02235518();
void func_02054648();
void func_ov129_02235f34();
void func_0200c420();
void func_0206ce5c();
void func_0206d00c();
s32 func_0206d524();
void func_0206d4dc();
void func_0200c408();
s32 func_02021a4c();
void func_0200c430();
void func_ov129_022353a4();
s32 func_02035814();
s32 func_020c8ce8();
void func_020515b8();
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1a3c;
extern s32 data_027e02cc;
extern s32 data_027e06f4;
extern void *data_027e06f8;

void func_ov129_02235264(void *arg0) {
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x3A8) != 0) {
        func_0205a9a0(arg0 + 0xA0);
        func_ov129_02235518(arg0);
        M2C_FIELD(arg0, u8 *, 0x3A8) = 0U;
    }
    func_02054648(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3A0);
    if (temp_r1 == 5) {
        func_ov129_02235f34(arg0);
    } else if ((temp_r1 == 4) && ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x39C)) > 5U)) {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x1C8), 0);
        M2C_FIELD(arg0, s32 *, 0x3A0) = 0;
    }
    func_0206ce5c(&data_021e1164, 0);
    func_0206d00c(&data_021e1164);
    if (M2C_FIELD(arg0, s32 *, 0x3A0) != 4) {
        if (func_0206d524(&data_021e1164, (&data_027e06f8)[data_027e06f4] + 0x30, sp8, 0) != 0) {
            func_0206d4dc(&data_021e1164, sp8);
            func_0200c408(M2C_FIELD(arg0, s32 *, 0x1B4), (*(s32 *) sp8) >> 0xC, M2C_FIELD(sp8, s32 *, 4) >> 0xC);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x1B4), 1);
            temp_r0 = *M2C_FIELD(data_027e06f8, s32 **, 0x19C);
            if (temp_r0 != 0) {
                var_r0 = func_02021a4c(temp_r0);
            } else {
                var_r0 = func_02021a4c(data_027e06f8);
            }
            func_0200c430(M2C_FIELD(arg0, s32 *, 0x1B4), (s32) (s16) (0 - var_r0));
        } else {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x1B4), 0);
        }
        func_ov129_022353a4(arg0);
    }
    if (func_020c8ce8(func_02035814((s32) (&data_027e06f8)[data_027e06f4]), 0x21) != 0) {
        func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
    }
}
