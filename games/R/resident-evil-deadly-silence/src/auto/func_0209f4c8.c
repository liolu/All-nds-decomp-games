/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x1000];
    s32 unk_1000;
    u8 unk_1004[0x54];
    u16 unk_1058;
    u8 unk_105a;
    u8 unk_105b;
} Unk1;

typedef struct {
    u16 unk_00;
    s8 unk_02;
} Obj;

s32 func_02091d4c();
M2C_UNK func_0209f464();                      /* extern */

void func_0209f4c8(Unk1 *arg0, s32 arg1, Unk2 *arg2, s32 arg3, u8 arg4) {
    s32 temp_r6;
    u32 temp_r0;
    Obj *temp_r4;

    temp_r6 = (s32) arg0 + 0x1004;
    temp_r4 = (Obj *) (temp_r6 + (arg1 * 4));
    if (*(u16 *) ((s8 *) temp_r6 + (arg1 * 4)) == 0xFFFF) {
        temp_r4->unk_00 = (u16) arg0->unk_1058;
        arg0->unk_1058  = (u16) ((arg2->unk_02 * arg2->unk_03) + arg0->unk_1058);
    }
    temp_r0 = arg2->unk_04;
    func_02091d4c(arg3, arg0->unk_1000 + ((arg2->unk_00 + (arg2->unk_01 << 5)) * 2),
                  (s32) (u16) (temp_r4->unk_00 | (arg4 << 0xC)),
                  (0xFFF & (arg2->unk_02 * 8)) | ((u8) temp_r0 << 0xC) | (((temp_r0 >> 0x10) & 0xF) << 0x14) |
                      ((u8) (arg0->unk_105b + (((u32) (arg0->unk_105a << 0x1F) >> 0x1F) * 4)) << 0x18));
    temp_r4->unk_02 = 1;
    func_0209f464((s32) arg0);
}
