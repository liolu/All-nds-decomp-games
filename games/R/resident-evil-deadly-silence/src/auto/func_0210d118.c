/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 *unk_00;
    s32 *unk_04;
    u8 unk_08[0xd8];
    s32 unk_e0;
} Obj;

M2C_UNK func_02103b00(M2C_UNK);                     /* extern */
M2C_UNK func_021046d4(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_021046f8();                            /* extern */
s32 func_021054ac();                                /* extern */
M2C_UNK func_021054c0(s32);                         /* extern */
M2C_UNK func_0210551c(M2C_UNK);                     /* extern */
s32 func_02107c3c(M2C_UNK, s32 *, M2C_UNK);         /* extern */
s32 func_02107cf0(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0210d118(Obj *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_r7;
    s32 temp_r0;
    s32 temp_r7_2;
    s32 var_r8;

    var_r8 = arg2;
    if (!(arg0->unk_e0 & 2)) {
        M2C_FIELD(arg0, volatile s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0xE0) | 2);
        if (func_02107cf0(0xB, 1) == 0) {
            do {
                func_0210551c(0x64);
            } while (func_02107cf0(0xB, 1) == 0);
        }
        func_0210d118(arg0, NULL, 1);
    }
    func_021046d4(arg0->unk_00, 0x40);
    func_021046f8();
loop_6:
    arg0->unk_04 = arg1;
    arg0->unk_e0 = (s32) (arg0->unk_e0 | 0x20);
    do {

    } while (func_02107c3c(0xB, arg1, 1) < 0);
    if (arg1 == NULL) {
        temp_r7 = arg0->unk_00;
        do {

        } while (func_02107c3c(0xB, temp_r7, 1) < 0);
    }
    temp_r7_2 = func_021054ac();
    if (arg0->unk_e0 & 0x20) {
        do {
            func_02103b00(0);
        } while (arg0->unk_e0 & 0x20);
    }
    func_021054c0(temp_r7_2);
    temp_r0 = *arg0->unk_00;
    if (temp_r0 == 4) {
        var_r8 -= 1;
        if (var_r8 > 0) {
            goto loop_6;
        }
    }
    if (temp_r0 == 0) {
        return 1;
    }
    return 0;
}
