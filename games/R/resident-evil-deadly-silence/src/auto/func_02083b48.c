/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    u8 unk_08;
} Obj;

M2C_UNK func_0207729c(s32);                         /* extern */

void func_02083b48(s32 arg0) {
    Obj *temp_r8;
    s32 var_r7;

    var_r7 = 0;
    do {
        temp_r8 = (Obj *) ((var_r7 * 0xC) + (arg0 + 8));
        if (temp_r8->unk_08 != 0) {
            func_0207729c(temp_r8->unk_00 + 4);
            temp_r8->unk_08 = 0U;
        }
        var_r7 += 1;
    } while (var_r7 < 0x11);
}
