/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8bb8();        /* extern */
M2C_UNK func_ov099_022237e0();         /* extern */
M2C_UNK func_ov099_02223914();                   /* extern */
s32 func_ov099_022245bc();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov099_02228358;
extern M2C_UNK data_ov099_02228360;
extern M2C_UNK data_ov099_02228368;
extern M2C_UNK data_ov099_02228370;
extern M2C_UNK data_ov099_02228378;
extern M2C_UNK data_ov099_02228380;

void func_ov099_022239bc(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_ov099_022237e0(arg0 + 0x1C, 9, 3);
    if (func_ov099_022245bc(arg0) == 0) {
        func_ov099_02223914(arg0);
        return;
    }
    func_020abcc4(sp38, arg0 + 0x60);
    if (func_020a74d8(sp38) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp38);
    if (var_r5 != 0) {
        func_ov099_02223914(arg0);
        return;
    }
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov099_02228380));
    func_020ace18(arg0 + 0x60, sp30);
    func_02002a58(sp30);
    func_020abcc4(sp28, arg0 + 0x60);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov099_02228378));
    func_020b8bb8(sp28, sp20);
    func_02002a58(sp20);
    func_02016c74(sp28);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov099_02228370));
    func_020a75c0(arg0 + 0x60, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov099_02228368));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov099_02228360));
    func_020ace18(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228358));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_02002a58(sp0);
}
