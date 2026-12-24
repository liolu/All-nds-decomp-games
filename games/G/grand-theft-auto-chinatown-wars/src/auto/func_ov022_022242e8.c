/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov022_0222490c(); /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_ov022_0222a660;
extern M2C_UNK data_ov022_0222a668;
extern M2C_UNK data_ov022_0222a670;
extern M2C_UNK data_ov022_0222a678;
extern M2C_UNK data_ov022_0222a680;

void func_ov022_022242e8(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r5;

    if (func_ov022_02225484() == 0) {
        return;
    }
    func_020a1984(sp28);
    if (M2C_FIELD(arg0, u8 *, 0x17C) != 0) {
        func_02001ff8(sp44, arg0 + 0x150);
        func_ov022_0222490c(sp20, arg0, sp44);
        func_02001960(sp28, sp20);
    } else {
        func_02001ff8(sp38, arg0 + 0x15C);
        func_ov022_0222490c(sp1C, arg0, sp38);
        func_02001960(sp28, sp1C);
    }
    M2C_FIELD(arg0, s8 *, 0x17E) = 0;
    func_02001970(sp18, 0x1E000);
    if (func_020a15a0(sp28, sp18) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a680));
        return;
    }
    func_020abcc4(sp10, arg0 + 0x1C);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a678));
        return;
    }
    if (func_020a74d8(arg0 + 0x134) != 0) {
        func_020a6cf8(sp2C, arg0 + 0x134);
        func_ov022_0222490c(sp4, arg0, sp2C);
        func_02001970(sp0, 0x2000);
        func_020a4e64(sp8, sp4, sp0);
        func_020a7b38(sp24, sp8);
        if (func_020a15a0(sp28, sp24) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a670));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a668));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a660));
}
