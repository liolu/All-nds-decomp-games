/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_0200d924(s32, s32);                    /* extern */
M2C_UNK func_0200d9e0(s32);                         /* extern */
M2C_UNK func_020b7de8();                            /* extern */
s32 func_020b86e8();                                /* extern */

s32 func_020b7fd4(s32 arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) ((arg0 * 0xC) + (s32) &data_0213ac6c);
    func_020b7de8();
    func_0200d9e0(arg1);
    temp_r4->unk_08 = func_020b86e8();
    if (temp_r4->unk_08 == 0) {
        return 0;
    }
    temp_r4->unk_04 = arg1;
    func_0200d924(temp_r4->unk_04, temp_r4->unk_08);
    return 1;
}
