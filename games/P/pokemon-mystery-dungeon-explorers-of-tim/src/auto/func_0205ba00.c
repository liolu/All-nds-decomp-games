/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020190();                          /* extern */
s8 func_02023298(); /* extern */
M2C_UNK func_02023630();                          /* extern */
s32 func_0202365c();                                /* extern */
s32 func_020236a4();                              /* extern */
M2C_UNK func_020246c8();                          /* extern */
M2C_UNK func_02024784();                     /* extern */
s16 func_0205bfbc();                             /* extern */
extern M2C_UNK data_020a0668;
extern M2C_UNK data_020a06b4;
extern M2C_UNK data_020a93a4;

void func_0205ba00(void) {
    s16 temp_r0;
    s32 temp_r4;

    if (M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB5) == -2) {
        M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB5) =
            func_02023298(&data_020a0668, 0x13, 0, &data_020a06b4, 0xA);
        return;
    }
    if (func_0202365c() == 0) {
        temp_r4 = func_020236a4(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB5));
        func_02023630(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB5));
        M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB5) = -2;
        if (temp_r4 == 8) {
            M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 0;
            goto block_12;
        }
        temp_r0 = func_0205bfbc(temp_r4);
        if (temp_r0 == -1) {
            if (M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB3) != -2) {
                func_02020190();
            }
            func_02020190(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2));
            M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 1;
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC) = temp_r0;
        func_02024784(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2),
                      M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC));
        if (temp_r4 == 5) {
            M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 4;
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 0;
    block_12:
        func_020246c8(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2));
    }
}
