/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002a58();
M2C_UNK func_020a1694();
M2C_UNK func_020a3818();
M2C_UNK func_020a6b2c();
M2C_UNK func_020a6bcc();
s32 func_020a6f30();
s32 func_020a74d8();
s32 func_020aa5f0();
M2C_UNK func_020af454();
M2C_UNK func_020af7f4();
M2C_UNK func_ov048_02223508();
M2C_UNK func_ov048_022248ac();
extern M2C_UNK data_ov048_02227578;
extern M2C_UNK data_ov048_022279c0;
extern M2C_UNK data_ov048_022279c8;
extern M2C_UNK data_ov048_022280c4;
void func_ov048_022247c4(void *arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r6;
    s32 var_r4;
    func_020af454();
    if ((*((s32 *) (((s8 *) arg0) + 0x44))) == 0) {
        func_020a3818(sp28, &data_ov048_02227578);
        func_02001970(sp24, 0x1000);
        func_020a1694(arg0 + 0x78, sp28, sp24);
        var_r6 = 0;
        var_r4 = 0;
        if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
            func_020a6b2c(sp18, arg0 + 0x3C);
            var_r6 = 1;
            func_02001970(sp20, 0x1000);
            if (func_020aa5f0(arg0 + 0x78, sp18, sp20) == 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_020a6bcc(sp18);
        }
        if (var_r4 != 0) {
            func_020af7f4(arg0, *((s32 *) (((s8 *) arg0) + 0x38)), 0x46);
            func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov048_022279c8)));
            func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov048_022279c0)));
            func_ov048_02223508(&data_ov048_022280c4, sp10, sp8, 1, 0, 0xF);
            func_02002a58(sp8);
            func_02002a58(sp10);
            return;
        }
        func_ov048_022248ac(arg0);
        return;
    }
    func_ov048_022248ac(arg0);
}
