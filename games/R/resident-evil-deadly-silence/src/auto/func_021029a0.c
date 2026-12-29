/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

extern u8 data_02158820[];
extern s32 data_027e0248[];

void func_021029a0(u32 arg0, s32 arg1) {
    s32 var_r8;
    Obj *var_r7;
    u32 var_r0;

    var_r0 = arg0;
    var_r8 = 0;
    do {
        if (var_r0 & 1) {
            var_r7 = (Obj *) NULL;
            if (var_r8 >= 8 && var_r8 <= 0xB) {
                var_r7 = (Obj *) (data_02158820 + (var_r8 - 8) * 0xC);
            } else if (var_r8 >= 3 && var_r8 <= 6) {
                var_r7 = (Obj *) (data_02158820 + (var_r8 + 1) * 0xC);
            } else {
                data_027e0248[var_r8] = arg1;
            }
            if ((u8 *) var_r7 != NULL) {
                var_r7->unk_00 = arg1;
                var_r7->unk_08 = 0;
                var_r7->unk_04 = 1;
            }
        }
        var_r8 += 1;
        var_r0 = var_r0 >> 1;
    } while (var_r8 < 0x16);
}
