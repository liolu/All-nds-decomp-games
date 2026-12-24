/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
M2C_UNK func_020a1694();
M2C_UNK func_020a3818();
M2C_UNK func_020a6b2c();
M2C_UNK func_020a6bcc();
s32 func_020a74d8();
M2C_UNK func_020a7770();
M2C_UNK func_020a8364();
s32 func_020aa5f0();
M2C_UNK func_020abcc4();
M2C_UNK func_020ace18();
M2C_UNK func_020af480();
M2C_UNK func_020b01b8();
M2C_UNK func_020b7cc0();
M2C_UNK func_ov077_022237e0();
s32 func_ov077_02223c54();
M2C_UNK func_ov077_02223c80();
M2C_UNK func_ov077_02223cf4();
s32 func_ov077_02223d38();
M2C_UNK func_ov077_02223d40();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226abc;
extern M2C_UNK data_ov077_022272b0;
extern M2C_UNK data_ov077_022272b8;
extern M2C_UNK data_ov077_022272c0;
void func_ov077_02223ae8(void *arg0) {
    s32 sp40[2];
    s32 sp48[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 var_r6;
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r4;
    if (0 == func_ov077_02223c54()) {
        return;
    }
    func_ov077_022237e0(arg0);
    func_ov077_02223c80(arg0);
    if ((*((u8 *) (((s8 *) arg0) + 0x89))) == 0) {
        func_ov077_02223d40(sp40, func_ov077_02223d38(arg0 + 0x1C, 2));
        func_ov077_02223cf4(arg0 + 0x98, sp40);
        func_020b01b8(sp40);
        *((u8 *) (((s8 *) arg0) + 0x89)) = 1U;
    }
    var_r6 = 0;
    var_r4 = 0;
    if ((*((u8 *) (((s8 *) arg0) + 0x88))) == 0) {
        func_020abcc4(sp38, &data_021ec67c);
        var_r6 = 1;
        if (func_020a74d8(sp38) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp38);
    }
    if (var_r4 != 0) {
        func_020abcc4(sp30, &data_021ec67c);
        func_020b7cc0(sp30, 0xFF);
        func_02016c74(sp30);
        *((u8 *) (((s8 *) arg0) + 0x88)) = 1U;
    }
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp28, arg0, *((PAIR8 *) (&data_ov077_022272c0)));
    func_020ace18(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_020a3818(sp48, &data_ov077_02226abc);
    func_02001970(sp24, 0x2D000);
    func_020a1694(arg0 + 0x398, sp48, sp24);
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0x398, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r4 != 0) {
        func_020af480(arg0, *((PAIR8 *) (&data_ov077_022272b8)));
        return;
    }
    func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov077_022272b0)));
    func_020a7770(&data_021ec67c, arg0 + 0x398, sp10);
    func_02002a58(sp10);
}
