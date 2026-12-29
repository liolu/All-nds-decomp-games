/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 *unk_08;
} Obj;

typedef struct {
    u8 unk_00;
    u8 kind;
    s16 f2;
    s16 f4;
    s16 f6;
    s8 f8;
    s8 f9;
} Buf48;

void func_02056d04(s32 a, void *b);

s32 func_02059220(Obj *arg0) {
    Buf48 buf;

    buf.kind = (arg0->unk_08)[1];
    if (*(u8 *) &buf.kind == 0x10) {
        func_02056d04(arg0->unk_04, &buf);
        return 2;
    }
    buf.f2 = *(s16 *) (arg0->unk_08 + 2);
    buf.f4 = *(s16 *) (arg0->unk_08 + 4);
    buf.f6 = *(s16 *) (arg0->unk_08 + 6);
    buf.f8 = *(s8 *) (arg0->unk_08 + 8);
    buf.f9 = *(s8 *) (arg0->unk_08 + 9);
    func_02056d04(arg0->unk_04, &buf);
    return 0xA;
}
