/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x3];
    s32 unk_9c;
    u8 unk_a0[0x6];
    s16 unk_a6;
} Obj;

s32 func_020a5b0c();
s32 func_01ffd2c4();
s32 func_01ffd214();
void func_020ac214();
s32 func_020ad9a8();                                /* extern */

void func_020aaf04(Obj *arg0) {
    if ((arg0->unk_93 != 0) && (((Unk1 *) &data_0213ad98)->unk_22 & 0x80)) {
        func_020a5b0c(arg0);
    }
    data_027e0024 = (func_020ad9a8() << 5) + 0xF0;
    if (func_01ffd2c4(arg0->unk_9c + 0x30, 0x200) == 0) {
        data_027e0024 = (func_020ad9a8() << 5) + 0xC0;
    }
    func_01ffd214(arg0->unk_9c + 0x30, (s32) (s16) data_027e0024);
    if (func_01ffd2c4(arg0->unk_9c + 0x30, 0x20) == 0) {
        arg0->unk_92 = 0x13;
        arg0->unk_93 = 0U;
        arg0->unk_a6 = 0;
        return;
    }
    if (arg0->unk_93 == 0) {
        arg0->unk_98 = 0;
        arg0->unk_a6 = 1;
        arg0->unk_93 = 1U;
        func_020ac214(1);
    }
}
