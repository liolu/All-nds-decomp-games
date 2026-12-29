/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
    u8 unk_04[0xa];
    s8 unk_0e;
    s8 unk_0f;
} Unk1;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0c;
    u8 unk_0e[0x2e];
    s8 unk_3c;
    s8 unk_3d;
} Obj;

void func_020ec7a8(void *arg0, void *arg1) {
    u8 *src  = (u8 *) arg0;
    Obj *dst = (Obj *) ((u8 *) arg1);

    dst->unk_00 = ((Unk1 *) src)->unk_00;
    dst->unk_01 = ((Unk1 *) src)->unk_01;
    dst->unk_02 = ((Unk1 *) src)->unk_02;
    dst->unk_03 = ((Unk1 *) src)->unk_03;
    dst->unk_04 = (s32) (src[7] | ((src[4] << 0x18) | (src[5] << 0x10) | (src[6] << 8)));
    dst->unk_08 = (s32) (src[0xB] | ((src[8] << 0x18) | (src[9] << 0x10) | (src[0xA] << 8)));
    dst->unk_0c = (s16) ((src[0xC] << 8) | src[0xD]);
    dst->unk_3c = ((Unk1 *) src)->unk_0e;
    dst->unk_3d = ((Unk1 *) src)->unk_0f;
}
