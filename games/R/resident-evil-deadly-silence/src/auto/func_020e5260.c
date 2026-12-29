/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xe];
    s32 unk_10;
    u8 unk_14[0x34];
    s32 unk_48;
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    u8 unk_64[0x4];
    s32 unk_68;
    s32 unk_6c;
    s32 unk_70;
} Obj;

M2C_UNK func_020e4a9c();                            /* extern */
M2C_UNK func_020e4aac();                            /* extern */
s32 func_021093c0(void *, s32, s32);                /* extern */

void func_020e5260(Obj *arg0) {
    s32 var_r0;

    if (arg0->unk_01 == 2) {
        if (arg0->unk_6c == 1) {
            arg0->unk_6c = 0;
            arg0->unk_68 = func_021093c0((u8 *) arg0 + 4, arg0->unk_48, arg0->unk_68);
            arg0->unk_70 = 1;
        }
        if (arg0->unk_70 == 1) {
            if (arg0->unk_10 & 1) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                func_020e4aac();
                arg0->unk_70 = 0;
                arg0->unk_01 = 1;
                arg0->unk_58 = (s32) (arg0->unk_58 + arg0->unk_60);
                arg0->unk_5c = (s32) (arg0->unk_60 * arg0->unk_4c);
                arg0->unk_60 = 0;
                func_020e4a9c();
            }
        }
    }
    data_021528bc = 0;
}
