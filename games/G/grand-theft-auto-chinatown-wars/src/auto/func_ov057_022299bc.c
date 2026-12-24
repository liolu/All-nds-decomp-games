/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002938();           /* extern */
M2C_UNK func_02002968();                   /* extern */
M2C_UNK func_02022ad8();        /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a785c();              /* extern */
M2C_UNK func_020a78c0(); /* extern */
M2C_UNK func_020a794c();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa618();       /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_ov057_02226904();               /* extern */
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a134;

void func_ov057_022299bc(void *arg0, void *arg1) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    u32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x78) == 0) {
        return;
    }
    func_02001970(sp1C, 0x1000);
    if ((func_020aa618(arg0 + 0x68, arg1, sp1C) != 0) && (M2C_FIELD(arg1, s32 *, 0xC) == 2)) {
        func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov057_0222a134 + (0xC * M2C_FIELD(arg0, u32 *, 0x1C))));
        func_020a78c0(sp14, &data_021ebfe7, sp20, 1);
        func_020a785c(func_ov057_02226904(arg0 + 0x24, M2C_FIELD(arg0, u32 *, 0x1C)), sp14);
        func_020a794c(sp14);
        func_020a6f74(func_ov057_02226904(arg0 + 0x24, M2C_FIELD(arg0, u32 *, 0x1C)), 1);
        temp_r0                      = M2C_FIELD(arg0, u32 *, 0x1C) + 1;
        M2C_FIELD(arg0, u32 *, 0x1C) = temp_r0;
        switch (temp_r0) {
            case 0:
                M2C_FIELD(arg0, s32 *, 0x64) = 0;
                break;
            case 1:
                func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
                M2C_FIELD(arg0, s32 *, 0x64) = 0x10;
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x64) = 0x20;
                break;
            case 3:
                M2C_FIELD(arg0, s32 *, 0x64) = 0x30;
                break;
            case 4:
                M2C_FIELD(arg0, s32 *, 0x64) = 0x40;
                break;
            case 5:
                M2C_FIELD(arg0, s32 *, 0x64) = 0x50;
                break;
            case 6:
                M2C_FIELD(arg0, s32 *, 0x64) = 0x60;
                break;
            case 7:
                func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
                M2C_FIELD(arg0, s32 *, 0x64) = 0x70;
                break;
            case 8:
                M2C_FIELD(arg0, s32 *, 0x64) = 0x80;
                break;
        }
        func_020aab5c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x64), 0);
        if (M2C_FIELD(arg0, u32 *, 0x1C) == 8) {
            func_02002938(sp10, arg0 + 0x70);
            func_02022ad8(&data_021de1d8, sp10);
            func_02002968(sp10);
        }
    }
}
