/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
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
M2C_UNK func_020b7774();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov056_02226b70(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b170;
extern M2C_UNK data_ov056_0222b17c;
extern M2C_UNK data_ov056_0222b320;
extern M2C_UNK data_ov056_0222b454;
extern M2C_UNK data_ov056_0222b578;

void func_ov056_0222858c(void *arg0, s32 arg1, u8 arg2) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, u8 *, 0x2E)  = arg2;
    func_020bceb8(sp0, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x64, sp0);
    func_02016c68(sp0);
    func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * M2C_FIELD(arg0, s32 *, 0x48))));
    func_020abd84(arg0 + 0x64, sp20, 1);
    func_020abdb8(arg0 + 0x64, *((M2C_UNK *) ((s8 *) &data_ov056_0222b320 + (M2C_FIELD(arg0, s32 *, 0x48) * 4))));
    func_020a723c(arg0 + 0x64, 1);
    func_020abf64(arg0 + 0x64, 0);
    func_020ac40c(arg0 + 0x64, 0);
    if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
        func_020abffc(arg0 + 0x64, 8, -1, 0);
    } else {
        func_020abffc(arg0 + 0x64, 5, -1, 0);
    }
    func_020ad208(arg0 + 0x64, 0x23);
    func_020ad218(arg0 + 0x64, 0x19);
    func_020ac2f0(arg0 + 0x64, 0x1555);
    func_020abf54(arg0 + 0x64, 0x8C);
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    func_020a3818(sp8, &data_ov056_0222b17c);
    func_020a3818(sp14, &data_ov056_0222b170);
    func_ov056_02226b70(arg0 + 0x24, sp14, sp8);
    func_020b7774(0, 2);
    if (M2C_FIELD(arg0, u8 *, 0x2E) == 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        var_r0                       = 7;
    } else {
        M2C_FIELD(arg0, s32 *, 0x50) = 8;
        var_r0                       = 0xD;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = var_r0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b578));
}
