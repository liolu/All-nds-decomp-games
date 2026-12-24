/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf64();                  /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020ad194();                      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov084_022256a4;
extern M2C_UNK data_ov084_02225df8;
extern M2C_UNK data_ov084_02225e00;

void func_ov084_02221d28(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r1;
    s32 var_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x68) + 1;
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r1;
    if (temp_r1 >= 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225e00));
        return;
    }
    func_020ad194(arg0 + 0x1C);
    if (M2C_FIELD(arg0, u8 *, 0x66) == 0) {
        func_020a3818(sp24, (M2C_UNK *) ((s8 *) &data_ov084_022256a4 + (0xC * M2C_FIELD(arg0, s32 *, 0x68))));
        func_020ac720(arg0 + 0x1C, sp24, 0x03100000);
    } else {
        func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov084_022256a4 + (0xC * M2C_FIELD(arg0, s32 *, 0x68))));
        func_020ac720(arg0 + 0x1C, sp18, 0x23100000);
    }
    if (M2C_FIELD(arg0, u8 *, 0x64) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020abf90(arg0 + 0x1C, var_r1);
    func_020abf64(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0x64));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225df8));
    func_02002008(sp8, 3);
    func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov084_022256a4 + (0xC * M2C_FIELD(arg0, s32 *, 0x68))));
    func_020a7674(arg0 + 0x1C, spC, sp8, sp0);
    func_02002a58(sp0);
}
