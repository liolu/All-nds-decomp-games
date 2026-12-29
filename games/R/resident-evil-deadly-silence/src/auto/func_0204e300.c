/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x77];
    s8 unk_82;
    u8 unk_83[0x16];
    u8 unk_99;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x77];
    s8 unk_82;
    u8 unk_83[0xd];
    s8 unk_90;
    u8 unk_91[0xb];
    s32 unk_9c;
} Obj;

M2C_UNK func_0204a7b4();       /* extern */
M2C_UNK func_0204a7f4();       /* extern */
void *func_02053c74();                        /* extern */
M2C_UNK func_0209fbcc();                          /* extern */

s32 func_0204e300(Obj *arg0) {
    s32 var_r0;
    Unk2 *temp_r2;
    u8 temp_r0;
    u8 var_r5;
    Unk1 *var_r4;

    var_r4       = (Unk1 *) ((s32) arg0);
    arg0->unk_82 = 0;
    func_0209fbcc(1U);
    var_r5 = 2;
    do {
        var_r4 = (Unk1 *) ((s32) func_02053c74((void *) (s32) var_r4));
        var_r4->unk_0a |= 0x80;
        temp_r0 = var_r4->unk_99;
        if ((u32) temp_r0 >= 7U) {
            temp_r2 = (Unk2 *) (arg0->unk_9c + 0x17C);
            temp_r2->unk_08 &= ~(1 << (temp_r0 - 7));
            var_r4->unk_08 = 0;
        } else {
            func_0209fbcc(var_r5);
        }
        var_r5 += 1;
        var_r4->unk_82 = 0;
    } while ((u32) var_r5 < 0x10U);
    func_0204a7b4((s32) arg0, 0xFF, 0x10);
    func_0204a7f4((s32) arg0, 7, 0x10);
    var_r0 = arg0->unk_0a & 0x80;
    if (var_r0 == 0) {
        var_r0       = 1;
        arg0->unk_90 = 1;
    }
    return var_r0;
}
