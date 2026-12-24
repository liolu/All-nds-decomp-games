/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adca0();        /* extern */
M2C_UNK func_020adcb0();        /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov050_02226a1c();                  /* extern */
s32 func_ov050_02226a24();                    /* extern */
s32 func_ov050_02226a28();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b308;
extern M2C_UNK data_ov050_0222b560;
extern M2C_UNK data_ov050_0222b570;
extern M2C_UNK data_ov050_0222b578;
extern M2C_UNK data_ov050_0222b580;

void func_ov050_0222693c(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a6c54(sp18, func_ov050_02226a1c(arg0 + 0x500, M2C_FIELD(arg0, s32 *, 0x51C)));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        if ((M2C_FIELD(arg0, u8 *, 0x80A) == 0) && (func_ov050_02226a24(arg0 + 0x584) != 0) &&
            (func_ov050_02226a28(arg0 + 0x584) != 0)) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b580));
            func_020adca0(&data_021ec67c, sp10);
            func_02002a58(sp10);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b578));
            func_020adcb0(&data_021ec67c, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b570));
            func_020ace18(&data_021ec67c, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b308));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b560));
}
