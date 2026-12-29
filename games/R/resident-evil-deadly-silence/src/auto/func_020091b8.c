/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe9];
    u8 unk_e9;
    u8 unk_ea;
    u8 unk_eb;
} Obj;

void func_0200e098(s32, u8, s32);
u16 func_02107658(s32);
s32 _s32_div_f(s32, s32);
extern s16 data_0212bd68[];

void func_020091b8(s32 arg0, s32 arg1) {
    u32 var_r8;
    Obj *temp_r7;
    u16 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4 = -1;
    var_r5 = 1;
    var_r6 = 0x7F;
    var_r8 = 0;
    do {
        temp_r7 = (Obj *) ((u8 *) arg0 + var_r8);
        if (temp_r7->unk_e9 != var_r4) {
            temp_r0 = func_02107658(data_0212bd68[_s32_div_f(arg1 * temp_r7->unk_eb, var_r6)]);
            func_0200e098(var_r5 << temp_r7->unk_e9, (u8) temp_r0, (s32) temp_r0 >> 8);
        }
        var_r8 += 1;
    } while (var_r8 < 2);
}
