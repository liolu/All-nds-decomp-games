/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

extern s32 data_021372d8;
extern u8 *data_021372d0;
extern u8 *data_021372cc;
void func_021060e8(s32, s32, s32);

void func_0200dfe4(void) {
    volatile s32 sp0;
    Obj *p;

    p                                = (Obj *) ((u8 *) (data_021372d8 + 0x3F40));
    data_021372d0                    = (u8 *) p;
    data_021372cc                    = (u8 *) p + 0x14;
    p->unk_04                        = 0;
    *(s32 *) data_021372d0           = ((Unk1 *) data_021372d0)->unk_04;
    ((Unk1 *) data_021372d0)->unk_0c = 0;
    ((Unk1 *) data_021372d0)->unk_10 = 1;
    ((Unk1 *) data_021372d0)->unk_08 = 0;
    sp0                              = 0;
    func_021060e8(sp0, (s32) data_021372cc, 0x400);
}
