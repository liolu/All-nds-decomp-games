/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov022_02223c38();      /* extern */
M2C_UNK func_ov022_0222490c(); /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_ov022_0222a720;
extern M2C_UNK data_ov022_0222a728;
extern M2C_UNK data_ov022_0222a730;
extern M2C_UNK data_ov022_0222a738;
extern M2C_UNK data_ov022_0222a740;

void func_ov022_02224424(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r5;

    if (func_ov022_02225484() != 0) {
        func_020a6cf8(sp30, arg0 + 0x174);
        func_ov022_0222490c(sp20, arg0, sp30);
        M2C_FIELD(arg0, s8 *, 0x17E) = 1;
        func_02001970(sp18, 0xF000);
        if (func_ov022_02223c38(sp20, sp18) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a740));
            return;
        }
        func_020abcc4(sp10, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp10);
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a738));
            return;
        }
        if (func_020a74d8(arg0 + 0x134) != 0) {
            func_020a6cf8(sp24, arg0 + 0x134);
            func_ov022_0222490c(sp4, arg0, sp24);
            func_02001970(sp0, 0x2000);
            func_020a4e64(sp8, sp4, sp0);
            func_020a7b38(sp1C, sp8);
            if (func_020a15a0(sp20, sp1C) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a730));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a728));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a720));
    }
}
