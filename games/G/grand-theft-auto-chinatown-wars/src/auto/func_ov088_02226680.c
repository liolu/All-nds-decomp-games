/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ef8();    /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222add0;

void func_ov088_02226680(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        func_020aeedc(&data_021ec67c, 1);
        func_020abcc4(sp18, &data_021ec67c);
        temp_r5 = func_020a74d8(sp18);
        func_02016c74(sp18);
        if (temp_r5 != 0) {
            func_020abcc4(sp10, &data_021ec67c);
            func_020a6b2c(sp8, sp10);
            func_020a1ef8(func_020a1988(0), 1, sp8, 0xA);
            func_020a6bcc(sp8);
            func_02016c74(sp10);
        } else {
            func_020a6b2c(sp0, &data_021ec67c);
            func_020a1ef8(func_020a1988(0), 3, sp0, 0xA);
            func_020a6bcc(sp0);
        }
        M2C_FIELD(arg0, u8 *, 0x70) = 0U;
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222add0));
    }
}
