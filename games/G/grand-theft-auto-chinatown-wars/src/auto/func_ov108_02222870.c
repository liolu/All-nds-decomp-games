/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();        /* extern */
M2C_UNK func_020b7c58();        /* extern */
s32 func_ov108_02222920();            /* extern */
extern M2C_UNK data_ov108_0222d890;
extern M2C_UNK data_ov108_0222daf8;

void func_ov108_02222870(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];

    func_020a6b2c(spC, arg0 + 0x38);
    func_0209a8ec(sp1C, spC);
    func_020a6bcc(spC);
    func_020a2a28(sp14);
    if (func_020a74d8(sp1C) != 0) {
        func_020abcc4(sp4, sp1C);
        func_020b785c(sp14, sp4);
        func_02016c74(sp4);
        if (func_020a74d8(sp14) == 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222daf8));
        } else if (M2C_FIELD(arg0, u8 *, 0x9D) == 0) {
            func_020b7c58(sp0, sp14);
            if (func_ov108_02222920(sp0, 6) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222d890));
            }
        }
    }
    func_02016c74(sp14);
    func_02016c68(sp1C);
}
