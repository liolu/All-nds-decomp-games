/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020a7790();   /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov019_02224c68;
extern M2C_UNK data_ov019_02224d10;
extern M2C_UNK data_ov019_02224d20;
extern M2C_UNK data_ov019_02224d30;
extern M2C_UNK data_ov019_02224e88;

void func_ov019_022231f0(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov019_02224d30));
        func_020a75c0(&data_021ec67c, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov019_02224c68));
        func_020adc10(&data_021ec67c, sp18);
        func_02002a58(sp18);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224d20));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224e88));
        func_020a76a8(arg0 + 0x44, sp8);
        func_02002a58(sp8);
    }
    if (func_020aa570(arg0 + 0x74) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224d10));
        func_020a7790(&data_021ec67c, arg0 + 0x74, sp0);
        func_02002a58(sp0);
    }
}
