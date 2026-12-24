/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6ac4();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_ov013_022211f0(); /* extern */
s32 func_ov013_02221898();               /* extern */
extern M2C_UNK data_ov013_02229080;

void func_ov013_02226770(void *arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    if ((s32) (M2C_FIELD(arg0, s32 *, 0x988) + 1) <= 0xA) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov013_02229080));
        func_020a6ac4(sp4);
        func_02001ff8(sp14, arg1);
        func_ov013_022211f0(func_ov013_02221898(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x988)), spC, sp14, sp4, arg2);
        func_020a6bcc(sp4);
        func_02002a58(spC);
        M2C_FIELD(arg0, s32 *, 0x988) = (s32) (M2C_FIELD(arg0, s32 *, 0x988) + 1);
    }
}
