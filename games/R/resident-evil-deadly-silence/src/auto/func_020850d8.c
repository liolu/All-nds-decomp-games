/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x130];
    s32 *unk_130;
    u8 unk_134[0x13];
    u8 unk_147;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0xa8];
    u32 *unk_b0;
} Obj;

u8 *func_02088580(void);

void func_020850d8(Obj *arg0) {
    u8 var_r6;
    u32 *temp_r5;
    s32 temp_r4;
    u8 *base;
    Unk1 *p;
    s32 *q;
    u32 var_ip;

    temp_r5 = arg0->unk_b0;
    temp_r4 = arg0->unk_04;
    var_r6  = 0x1F;
    base    = func_02088580();
    var_ip  = 0;
    while (var_ip < 0x10U) {
        p = (Unk1 *) (base + var_ip * 0x1E8);
        q = p->unk_130;
        if ((q != NULL) && ((*q + 0x20) == temp_r4)) {
            var_r6 = p->unk_147;
            break;
        }
        var_ip = (u8) (var_ip + 1);
    }
    temp_r5[3] = (temp_r5[3] & ~0x1F0000) | (var_r6 << 0x10);
}
