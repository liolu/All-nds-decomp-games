/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x58];
    s32 unk_7c;
    u8 unk_80[0x4];
    s32 unk_84;
} Obj;

M2C_UNK func_02070438(s32);                         /* extern */
M2C_UNK func_020f7f1c();                            /* extern */

void func_02010f2c(Obj *arg0) {
    if (arg0->unk_20 != 0) {
        func_020f7f1c();
        func_02070438(arg0->unk_20);
        arg0->unk_20 = 0;
    }
    if (arg0->unk_84 != 0) {
        func_020f7f1c();
        func_02070438(arg0->unk_84);
        arg0->unk_84 = 0;
    }
    if (arg0->unk_7c != 0) {
        func_020f7f1c();
        func_02070438(arg0->unk_7c);
        arg0->unk_7c = 0;
    }
}
