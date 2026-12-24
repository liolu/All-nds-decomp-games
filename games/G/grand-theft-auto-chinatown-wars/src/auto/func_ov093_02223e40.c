/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002010();                 /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a22f4();                          /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_022237a0(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_02229b14;
extern M2C_UNK data_ov093_02229c2c;
extern M2C_UNK data_ov093_0222a228;
extern M2C_UNK data_ov093_0222a490;
extern M2C_UNK data_ov093_0222a4e8;

void func_ov093_02223e40(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r3 < 0x22) {
        func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov093_02229c2c + (0xC * temp_r3)));
        func_02001c54(arg0 + 0x7C, sp20);
        M2C_FIELD(arg0, s32 *, 0x88) =
            (s32) * ((M2C_UNK *) ((s8 *) &data_ov093_02229b14 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
        M2C_FIELD(arg0, s32 *, 0x8C) = func_020a22f4(arg0 + 0x84);
        func_02002010(arg0 + 0x84, 0);
        func_02001ff8(sp14, arg0 + 0x7C);
        func_ov093_022237a0(arg0 + 0x24, sp14, M2C_FIELD(arg0, s32 *, 0x8C));
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov093_0222a4e8));
        func_020b61e8(&data_021ebfe2, 0xF, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a490));
        func_02001970(sp8, 0x2800);
        func_020a7674(&data_021ec67c, arg0 + 0x7C, sp8, sp0);
        func_02002a58(sp0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a228));
}
