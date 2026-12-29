/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
    u32 unk_20;
    u8 unk_24[0x14];
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
} Obj;

s32 func_020dc00c(s32);                             /* extern */
M2C_UNK func_020dc054(s32);                         /* extern */
s32 func_020e3470(s32);                             /* extern */

void func_020dfcfc(Obj *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r7;
    u32 temp_r0_2;
    u32 temp_r0_3;
    void **temp_r0;
    void *var_r6;

    sp0    = arg0->unk_0c;
    var_r7 = 0;
    if (func_020dc00c(arg0->unk_04) > 0) {
        var_r6 = (u8 *) arg0 + 0x1C;
        do {
            temp_r0 = M2C_FIELD(((u8 *) arg0 + (var_r7 * 4)), void ***, 0xC);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK, void *), 0x18)(temp_r0, 0, 0x4000, var_r6);
            var_r7 += 1;
            var_r6 += 8;
        } while (var_r7 < func_020dc00c(arg0->unk_04));
    }
    temp_r0_2 = arg0->unk_1c - func_020e3470(sp0);
    *arg1     = (s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1;
    temp_r0_3 = arg0->unk_20;
    temp_r1   = arg0->unk_38;
    var_r0    = (s32) (temp_r0_3 + (temp_r0_3 >> 0x1F)) >> 1;
    if (var_r0 >= temp_r1) {
        var_r0 = temp_r1;
    }
    *arg2     = var_r0;
    temp_r1_2 = arg0->unk_3c;
    if (temp_r1_2 >= 0) {
        *arg3 = temp_r1_2 - arg0->unk_40;
    } else {
        *arg3 = 0x1FFFFFFF;
    }
    func_020dc054(arg0->unk_04);
}
