/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
void *func_ov100_02225750();             /* extern */
M2C_UNK func_ov100_02225a18();           /* extern */
s32 func_ov100_02225a50();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov100_02228df0;

void func_ov100_02225640(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r7;
    s32 var_r4;
    void *temp_r6;

    M2C_FIELD(arg0, s32 *, 0x3C) = -8;
    var_r4                       = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        temp_r6 = arg0 + 0x80;
        do {
            if ((func_020a74d8(func_ov100_02225750(temp_r6, var_r4) + 0x5C) != 0) &&
                (M2C_FIELD(func_ov100_02225750(temp_r6, var_r4), u8 *, 0x64) != 0)) {
                if (M2C_FIELD(arg0, u8 *, 0x5A) == 0) {
                    func_020a8364(&data_021ec7a8, 0x4E0, 0, 0xD2, 0, 1, 1, 1);
                    M2C_FIELD(arg0, u8 *, 0x5A) = 1U;
                }
                func_020b7848(sp18, func_ov100_02225750(temp_r6, var_r4) + 0x5C);
                temp_r7 = func_ov100_02225a50(arg0, sp18);
                func_02016c74(sp18);
                if (temp_r7 != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x59) == 0) {
                        func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1, 1, 1);
                        M2C_FIELD(arg0, u8 *, 0x59) = 1U;
                    }
                    M2C_FIELD(arg0, s32 *, 0x3C) = 6;
                }
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_ov100_02225a18(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) >= 0x3E8) {
        func_02016c80(arg0 + 0x48);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov100_02228df0));
    func_020b61e8(&data_021ebfe2, 5, sp10);
    func_02002a58(sp10);
}
