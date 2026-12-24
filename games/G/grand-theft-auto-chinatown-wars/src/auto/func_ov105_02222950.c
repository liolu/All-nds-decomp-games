/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a21e4(); /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov105_02222aac();  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov105_0222c750;
extern M2C_UNK data_ov105_0222c810;

void func_ov105_02222950(void *arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 temp_r5;
    u32 temp_r0;
    u32 temp_r1;

    func_020af454();
    func_02001970(sp28, 0x1000);
    func_ov105_02222aac(spC, sp28);
    func_02001ff8(sp2C, M2C_FIELD(arg0, s32 *, 0x38) + (0xC * M2C_FIELD(arg0, u32 *, 0x4C)));
    func_020a7958(&data_021ebfe7, sp2C, 7, spC, 1,
                  *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x3C) + (M2C_FIELD(arg0, u32 *, 0x4C) * 4)));
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x4C);
    switch (temp_r0) {
        case 0:
            func_020b43d0(&data_021ebfe8, 0x2E9, 0x7F, 3, 0, 0, 0x3F);
            break;
        case 1:
            func_020b43d0(&data_021ebfe8, 0x1C2, 0x7F, 3, 0, 0, 0x3F);
            break;
        case 2:
            func_020b43d0(&data_021ebfe8, 0x1C3, 0x7F, 3, 0, 0, 0x3F);
            break;
        case 3:
            func_020b43d0(&data_021ebfe8, 0x2A4, 0x7F, 3, 0, 0, 0x3F);
            break;
    }
    temp_r1                      = M2C_FIELD(arg0, u32 *, 0x4C) + 1;
    M2C_FIELD(arg0, u32 *, 0x4C) = temp_r1;
    if ((s32) temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x44)) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov105_0222c810));
        func_020b61e8(&data_021ebfe2, 5, sp20);
        func_02002a58(sp20);
        return;
    }
    temp_r5 = func_020a1988(0);
    func_02001970(sp1C, 0x3000);
    func_02001970(sp18, 0x800);
    func_020a20b0(temp_r5, sp1C, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c750));
    func_020a21e4(func_020a1988(0), 1, sp10, 0, 1);
    func_02002a58(sp10);
}
