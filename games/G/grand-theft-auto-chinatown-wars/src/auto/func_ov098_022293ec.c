/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();               /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov098_02229240();                /* extern */
M2C_UNK func_ov098_022292e0();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222df10;
extern M2C_UNK data_ov098_0222e168;
extern M2C_UNK data_ov098_0222e170;
extern M2C_UNK data_ov098_0222e178;
extern M2C_UNK data_ov098_0222e188;
extern M2C_UNK data_ov098_0222e190;

void func_ov098_022293ec(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    u32 temp_r0;

    if (func_020a74d8(arg0 + 0x1AA8) != 0) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x1BE4);
        switch (temp_r0) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 7:
            case 9:
            case 11:
            case 12:
                func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov098_0222e190));
                func_020ace18(&data_021ec67c, sp30);
                func_02002a58(sp30);
                break;
            case 6:
            case 8:
            case 10:
            case 13:
                func_020abcc4(sp28, &data_021ec67c);
                temp_r5 = func_020a6c54(sp28, arg0 + 0x1AA8);
                func_02016c74(sp28);
                if (temp_r5 != 0) {
                    func_ov098_022292e0(arg0);
                } else {
                    func_ov098_02229240(arg0);
                }
                func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov098_0222e188));
                func_020ace18(&data_021ec67c, sp20);
                func_02002a58(sp20);
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov098_0222df10));
                func_020ace08(&data_021ec67c, sp18);
                func_02002a58(sp18);
                break;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e178));
        func_020a77b0(arg0 + 0x1AA8, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e170));
        func_020a75c0(arg0 + 0x1AA8, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e168));
        func_020a76a8(arg0 + 0x1AA8, sp0);
        func_02002a58(sp0);
    }
}
