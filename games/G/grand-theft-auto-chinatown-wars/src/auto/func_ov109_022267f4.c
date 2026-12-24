/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020a75d0();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov109_0222f118;
extern M2C_UNK data_ov109_0222f120;
extern u32 data_ov109_0222fb20;

void func_ov109_022267f4(s32 arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 var_r5;

    if ((u32) data_ov109_0222fb20 <= 1U) {
        func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
        return;
    }
    func_ov109_022260bc(sp34, arg0 + 0x1C);
    func_020abcc4(sp2C, sp34);
    temp_r5 = func_020a6c54(sp2C, arg0 + 0xE0);
    func_02016c74(sp2C);
    func_02016c68(sp34);
    if (temp_r5 != 0) {
        func_020b7d30(arg0 + 0xE0, 6);
        func_02002008(sp28, 1);
        func_020b8494(arg0 + 0xE0, 1, 0x20000021, sp28);
        func_ov109_022260bc(sp20, arg0 + 0x1C);
        if (func_020a74f0(sp20) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c68(sp20);
        if (var_r5 != 0) {
            func_ov109_022260bc(sp18, arg0 + 0x1C);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov109_0222f120));
            func_020a75d0(sp18, sp10);
            func_02002a58(sp10);
            func_02016c68(sp18);
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f118));
        }
    }
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
}
