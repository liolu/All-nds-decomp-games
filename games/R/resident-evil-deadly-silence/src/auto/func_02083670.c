/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u16 unk_08;
    u8 unk_0a[0x3];
    u8 unk_0d;
} Obj;

void func_02082068();
void func_02082144();
void func_02084430();
s32 func_01ff9aa4();                 /* extern */
M2C_UNK func_02083f50();                            /* extern */
M2C_UNK func_0208756c();                         /* extern */
s32 func_02090ab8();                             /* extern */

void func_02083670(Obj *arg0) {
    s32 sp0[4];
    s32 temp_r0;

    func_02083f50();
    func_02082068((s32) arg0);
    arg0->unk_07 = (u8) (arg0->unk_07 & ~0x40);
    arg0->unk_07 = (u8) (arg0->unk_07 & ~0x80);
    if ((((u32) (arg0->unk_07 << 0x1B) >> 0x1F) == 0) && (func_01ff9aa4(arg0->unk_00 + 0x30, arg0->unk_08, sp0) > 0) &&
        (((Unk1 *) sp0)->unk_00 < -0xC00)) {
        arg0->unk_07 = (u8) (arg0->unk_07 | 0x80);
    }
    temp_r0 = arg0->unk_05 & 8;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0->unk_00, s32 *, 0x34) = (s32) (func_02090ab8(temp_r0) * -0x48);
    }
    func_02082144((s32) arg0);
    func_02084430((s32) arg0);
    func_0208756c((s32) arg0 + 0x40);
    if ((u32) M2C_FIELD(arg0->unk_00, u8 *, 0xA) >= 7U) {
        arg0->unk_0d = (u8) ((arg0->unk_0d & ~1) | 1);
    }
}
