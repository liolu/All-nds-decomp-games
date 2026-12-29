/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    s8 unk_02;
    u8 unk_03;
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x4];
    void **unk_14;
    u8 unk_18[0x5c];
    s32 unk_74;
    u8 unk_78[0x30];
    s8 unk_a8;
} Obj;

M2C_UNK func_020db670();                            /* extern */
M2C_UNK func_020dd470();                            /* extern */
M2C_UNK func_020dd47c();                            /* extern */
M2C_UNK func_020e008c(s32);                         /* extern */
M2C_UNK func_020e7320(s32, M2C_UNK);                /* extern */
M2C_UNK func_020e732c(s32, M2C_UNK);                /* extern */

void func_020e1940(Obj *arg0) {
    void **temp_r0;

    func_020dd47c();
    func_020e732c(arg0->unk_0c, 0);
    func_020e7320(arg0->unk_0c, 0);
    func_020e008c(arg0->unk_04);
    if (arg0->unk_02 == 2) {
        temp_r0 = arg0->unk_14;
        if (temp_r0 != NULL) {
            arg0->unk_14 = NULL;
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        }
    }
    if (arg0->unk_74 != 0) {
        func_020db670();
    }
    arg0->unk_14 = NULL;
    arg0->unk_01 = 0;
    arg0->unk_a8 = 0;
    func_020dd470();
}
