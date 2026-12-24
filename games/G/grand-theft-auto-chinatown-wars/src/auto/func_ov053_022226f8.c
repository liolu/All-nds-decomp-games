/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020aab5c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_02226860;
extern M2C_UNK data_ov053_02226868;

void func_ov053_022226f8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r1 > 0) {
        if (temp_r1 > 4) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 4;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = temp_r1;
        }
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x80) + M2C_FIELD(arg0, s32 *, 0x7C);
        M2C_FIELD(arg0, s32 *, 0x78) = temp_r0;
        if (temp_r0 < 0) {
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x78);
        if (temp_r0_2 < 0x82) {
            if ((temp_r0_2 > 0xC) && (M2C_FIELD(arg0, u8 *, 0x6D) == 0)) {
                func_020a8364((s32) &data_021ec7a8, 0x4C7, 0, 0xD2, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                              /* extra? */ 1);
                M2C_FIELD(arg0, u8 *, 0x6D) = 1U;
            }
            func_020aab5c((s32) (arg0 + 0x90), M2C_FIELD(arg0, s32 *, 0x78), 1);
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov053_02226868));
            return;
        }
        func_020aab5c((s32) (arg0 + 0x90), 0x82, 1);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov053_02226860));
}
