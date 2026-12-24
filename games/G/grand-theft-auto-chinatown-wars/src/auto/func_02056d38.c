/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
s32 func_02057ba8();
s32 func_020078ac();
void func_0200c48c();
void func_020602d4();
void func_020578dc();
s32 func_02057b90();
void func_02057938();
extern M2C_UNK data_027e0118;
extern s32 data_027e02cc;

void func_02056d38(void *arg0, s32 arg1) {
    M2C_UNK sp24;
    s32 temp_r1;
    void **temp_r0;

    M2C_FIELD(arg0, s8 *, 0xDC)  = 1;
    M2C_FIELD(arg0, s8 *, 0xDD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xDF)  = 1;
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) data_027e02cc;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
    if (arg1 == 0) {
        temp_r0 = (void **) func_02057ba8((s32) arg0);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(M2C_UNK *, void **, s32), 0x1C)(&sp24, temp_r0, 4);
        M2C_FIELD(arg0, s32 *, 0xD4) = func_020078ac(
            (s32) &data_027e0118, M2C_FIELD((void *) func_02057ba8((s32) arg0), s32 *, 4), 2, (s32) M2C_FIELD(&sp24, s16 *, 0),
            /* extra? */ (s32) M2C_FIELD(&sp24, s16 *, 2), /* extra? */ 1, /* extra? */ 0x10, /* extra? */ 0xF0,
            /* extra? */ 0, /* extra? */ 0, /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0xD4), 1);
    }
    func_020602d4((s32) (arg0 + 0x98));
    func_020578dc((s32) arg0);
    M2C_FIELD(arg0, s8 *, 0xD0) = 1;
    func_02057938((s32) arg0, func_02057b90((s32) arg0));
}
