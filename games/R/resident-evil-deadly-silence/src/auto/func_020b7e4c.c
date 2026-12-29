/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_0200d764(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0200d924(s32, s32);                    /* extern */
s32 func_0200d9e0(s32);                             /* extern */
M2C_UNK func_020b7814();                            /* extern */
M2C_UNK func_020b7de8(s32);                         /* extern */
s32 func_020b86e8();                                /* extern */

void func_020b7e4c(s32 arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) ((arg0 * 0xC) + (s32) &data_0213ac6c);
    func_020b7814();
    func_020b7de8(arg0);
    if (func_0200d9e0(arg1) > 0) {
        temp_r4->unk_08 = func_020b86e8();
        if (temp_r4->unk_08 != 0) {
            temp_r4->unk_04 = arg1;
            func_0200d924(arg1, temp_r4->unk_08);
            func_0200d764(arg1, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        }
        temp_r4->unk_01 = 1;
        temp_r4->unk_00 = 1;
    }
}
