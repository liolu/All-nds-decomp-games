/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d558();                                /* extern */
u16 *func_0201d714();                       /* extern */
M2C_UNK func_02032b9c();            /* extern */
void *func_0209f63c();             /* extern */
M2C_UNK func_020a6c10();                   /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bcec4(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov007_02222da0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;
    s32 spC;
    s32 temp_r4;
    s32 temp_r7;
    void *temp_r0;
    void *temp_r6;

    spC     = arg1;
    temp_r7 = arg2 << 5;
    sp10    = arg3;
    func_020b7848(sp2C, arg0 + 0x3C4 + temp_r7);
    func_020bcec4(sp24, &data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x84), sp2C, sp10, (s32) *func_0201d714(func_0201d558(), 0), 0);
    temp_r4 = spC * 0x3C;
    temp_r6 = arg0 + 0x110;
    func_020abc28(temp_r6 + temp_r4, sp24);
    func_020a6c10(sp24);
    func_020a6c10(sp2C);
    func_020aced0(temp_r6 + temp_r4);
    func_020a6f74(temp_r6 + temp_r4, 1);
    func_020abc14(sp1C, temp_r6 + temp_r4);
    func_02032b9c(func_0209f63c(arg0, sp1C), M2C_FIELD(arg0, s32 *, 0x84), 0);
    func_020a6c10(sp1C);
    temp_r0                                  = arg0 + temp_r7;
    M2C_FIELD((temp_r0 + sp10), s8 *, 0x3DC) = (s8) spC;
    M2C_FIELD((arg0 + temp_r4), u8 *, 0x125) = (u8) M2C_FIELD(temp_r0, u8 *, 0x3CC);
    func_020abc14(sp14, temp_r6 + temp_r4);
    M2C_FIELD(func_0209f63c(arg0, sp14), s8 *, 0x218) = 0;
    func_020a6c10(sp14);
}
