/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a25b4();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6f74();              /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020abf54();              /* extern */
M2C_UNK func_020ac40c();              /* extern */
M2C_UNK func_020ad15c();         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov109_02222b00();       /* extern */
M2C_UNK func_ov109_022260bc();     /* extern */
M2C_UNK func_ov109_02226148();            /* extern */
M2C_UNK func_ov109_0222a0c8(); /* extern */
M2C_UNK func_ov109_0222a2e0();           /* extern */
M2C_UNK func_ov109_0222a324();           /* extern */
M2C_UNK func_ov109_0222a4a8();      /* extern */
M2C_UNK func_ov109_0222a4b8();           /* extern */
M2C_UNK func_ov109_0222a4d0();           /* extern */
M2C_UNK func_ov109_0222a4e8();           /* extern */
extern s32 data_ov109_0222fb20;

void func_ov109_02229f88(void *arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02001ff8(sp3C, arg0 + 0xBC);
    func_ov109_0222a0c8(arg0 + 0x1C, 0xE, sp3C, M2C_FIELD(arg0, s32 *, 0xC8), 0);
    func_ov109_02222b00(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xCC), 1);
    func_ov109_022260bc(sp34, arg0 + 0x1C);
    func_020a719c(sp34, 0);
    func_02016c68(sp34);
    func_ov109_0222a4a8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD0), -1);
    func_ov109_0222a4b8(arg0 + 0x1C, 1);
    func_ov109_0222a2e0(arg0 + 0x1C, 0);
    func_ov109_0222a4d0(arg0 + 0x1C, 1);
    func_ov109_0222a4e8(arg0 + 0x1C, 1);
    func_ov109_0222a324(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD4));
    func_ov109_022260bc(sp2C, arg0 + 0x1C);
    func_020ad15c(sp2C, 0, 0xB);
    func_02016c68(sp2C);
    func_ov109_022260bc(sp24, arg0 + 0x1C);
    func_020ac40c(sp24, 3);
    func_02016c68(sp24);
    func_ov109_022260bc(sp1C, arg0 + 0x1C);
    func_020b400c(sp14, sp1C);
    func_020a25b4(M2C_FIELD(arg0, s32 *, 0xD8), sp14);
    func_020a2660(sp14);
    func_02016c68(sp1C);
    func_ov109_02226148(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xDC));
    func_ov109_022260bc(spC, arg0 + 0x1C);
    func_020a6f74(spC, 1);
    func_02016c68(spC);
    if ((s32) data_ov109_0222fb20 > 0) {
        func_ov109_022260bc(sp4, arg0 + 0x1C);
        func_020abf54(sp4, 0x32);
        func_02016c68(sp4);
    }
}
