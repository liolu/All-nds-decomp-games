/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    u8 unk_92;
    s8 unk_93;
} Obj;

M2C_UNK func_020293cc();                            /* extern */

void func_0202954c(Obj *arg0) {
    u8 temp_r1;

    if (!(arg0->unk_0a & 0x80)) {
        temp_r1 = arg0->unk_92;
        switch (temp_r1) {
            default:
                break;
            case 0:
            case 2:
                func_020293cc(arg0);
                break;
            case 1:
                arg0->unk_90 = 0;
                arg0->unk_91 = 0;
                arg0->unk_92 = 0U;
                arg0->unk_93 = 0;
                arg0->unk_0a = 0x11U;
                break;
            case 3:
                arg0->unk_90 = 0;
                arg0->unk_91 = 0;
                arg0->unk_92 = 0U;
                arg0->unk_93 = 0;
                arg0->unk_0a = 0x10U;
                break;
        }
        arg0->unk_08 = (u8) (arg0->unk_08 & 0x1F);
    }
}
