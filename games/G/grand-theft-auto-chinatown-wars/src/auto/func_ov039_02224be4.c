/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abf64();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov039_022242e8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov039_02226ed8;
extern M2C_UNK data_ov039_02226ee4;
extern M2C_UNK data_ov039_02226f90;
extern M2C_UNK data_ov039_02226fb4;
extern M2C_UNK data_ov039_022270d4;
extern M2C_UNK data_ov039_02227140;
extern M2C_UNK data_ov039_022274a8;

void func_ov039_02224be4(void *arg0, s32 arg1, u8 arg2, u32 arg3) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, u8 *, 0x2E)  = arg2;
    M2C_FIELD(arg0, u32 *, 0x48) = arg3;
    func_020bceb8(sp0, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x58, sp0);
    func_02016c68(sp0);
    func_020a723c(arg0 + 0x58, 1);
    func_020abf64(arg0 + 0x58, 0);
    func_020ac40c(arg0 + 0x58, 0);
    func_020a6f74(arg0 + 0x58, 1);
    if (M2C_FIELD(arg0, u8 *, 0x2E) == 0) {
        func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov039_022270d4 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_020abd84(arg0 + 0x58, sp2C, 1);
        func_020abdb8(arg0 + 0x58, *((M2C_UNK *) ((s8 *) &data_ov039_02226f90 + (M2C_FIELD(arg0, s32 *, 0x38) * 4))));
    } else {
        func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov039_02227140 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_020abd84(arg0 + 0x58, sp20, 1);
        func_020abdb8(arg0 + 0x58, *((M2C_UNK *) ((s8 *) &data_ov039_02226fb4 + (M2C_FIELD(arg0, s32 *, 0x38) * 4))));
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x48);
    if (temp_r0 < 2U) {
        func_020abffc(arg0 + 0x58, 5, -1, 0);
        func_020ad208(arg0 + 0x58, 0x1E);
        func_020ad218(arg0 + 0x58, 0x1E);
        func_020ac2f0(arg0 + 0x58, 0xE39);
        func_020abf54(arg0 + 0x58, 0x96);
    } else if (temp_r0 < 5U) {
        func_020abffc(arg0 + 0x58, 8, -1, 0);
        func_020ad208(arg0 + 0x58, 0x28);
        func_020ad218(arg0 + 0x58, 0xF);
        func_020ac2f0(arg0 + 0x58, 0x71C);
        func_020abf54(arg0 + 0x58, 0x8C);
    } else {
        func_020abffc(arg0 + 0x58, 0xD, -1, 0);
        func_020ad208(arg0 + 0x58, 0x28);
        func_020ad218(arg0 + 0x58, 0x1E);
        func_020ac2f0(arg0 + 0x58, 0x1555);
        func_020abf54(arg0 + 0x58, 0x82);
    }
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    func_020a3818(sp8, &data_ov039_02226ee4);
    func_020a3818(sp14, &data_ov039_02226ed8);
    func_ov039_022242e8(arg0 + 0x24, sp14, sp8);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 8;
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_022274a8));
}
