/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov046_0222388c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov046_02225a28;
extern M2C_UNK data_ov046_02225c60;

void func_ov046_02223a74(void *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x34), 7, 1, 0, 1);
    func_020abcc4(sp14, &data_021ec67c);
    temp_r5 = func_020a2b10(sp14);
    func_02016c74(sp14);
    if (temp_r5 != 0) {
        func_020ad0d0(&data_021ec67c, 0, 1, 1);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov046_02225c60));
        func_020ace18(&data_021ec67c, spC);
        func_02002a58(spC);
    } else {
        func_ov046_0222388c(arg0);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020abf90(arg0 + 0x54, 1);
        func_020a3818(sp1C, &data_ov046_02225a28);
        func_020ac720(arg0 + 0x54, sp1C, 0x100000);
    }
}
