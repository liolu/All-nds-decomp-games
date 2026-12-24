/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1590();               /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_020aac08();                          /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7be4();                       /* extern */
s32 _s32_div_f();                        /* extern */
M2C_UNK func_ov010_0222127c();                /* extern */
s32 func_ov010_02221b60();                          /* extern */
M2C_UNK func_ov010_02221b74();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02224430;

void func_ov010_02221a4c(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1CC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0xA0) =
                _s32_div_f((func_ov010_02221b60() - M2C_FIELD(arg0, s32 *, 0x78)) << 7, M2C_FIELD(arg0, s32 *, 0x84));
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (0x80 - M2C_FIELD(arg0, s32 *, 0xA0));
            func_ov010_02221b74(arg0);
            break;
        case 1:
            func_020abcc4(sp14, &data_021ec67c);
            temp_r4 = func_020a74d8(sp14);
            func_02016c74(sp14);
            if (temp_r4 != 0) {
                func_020abcc4(spC, &data_021ec67c);
                temp_r4_2 = func_020b7be4(spC);
                func_02016c74(spC);
                if (temp_r4_2 < (s32) M2C_FIELD(arg0, s32 *, 0x8C)) {
                    func_02001970(sp8, 0x3E8000);
                    if (func_020a1590(arg0 + 0x5C, sp8) != 0) {
                        var_r0 = M2C_FIELD(arg0, s32 *, 0x74) - 0x10;
                    } else {
                        var_r0 = M2C_FIELD(arg0, s32 *, 0x74) - 0x20;
                    }
                    M2C_FIELD(arg0, s32 *, 0x74) = var_r0;
                    M2C_FIELD(arg0, s32 *, 0x8C) = temp_r4_2;
                }
            }
            func_ov010_02221b74(arg0);
            M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (0x80 - M2C_FIELD(arg0, s32 *, 0x74));
            break;
    }
    if (func_020aac08(arg0 + 0x9C) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x74) > 0) {
            func_020aab5c(arg0 + 0x9C, 0x80 - M2C_FIELD(arg0, s32 *, 0xA0), 0);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov010_02224430));
            func_020b61e8(&data_021ebfe2, 5, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov010_0222127c(arg0);
    }
}
