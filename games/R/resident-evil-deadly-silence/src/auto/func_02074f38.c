/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x538];
    s32 unk_538;
    u8 unk_53c[0x4];
    u8 unk_540;
} Obj;

M2C_UNK func_020751c4();                            /* extern */

void func_02074f38(void) {
    u32 var_ip;
    u32 var_r3;
    u8 *temp_r2;
    u32 temp_r1;
    u8 temp_r0;

    func_020751c4();
    var_r3  = 0;
    var_ip  = var_r3;
    temp_r2 = (u8 *) ((Obj *) &data_02147cc0)->unk_538;
    temp_r1 = ((Obj *) &data_02147cc0)->unk_540;
    goto cond;
loop:
    temp_r0 = temp_r2[var_ip * 2];
    var_ip += 1;
    if (temp_r0 != 0) {
        var_r3 += 1;
    }
cond:
    if (var_ip < temp_r1) {
        goto loop;
    }
    ((Unk1 *) &data_0213ad98)->unk_07 = var_r3;
}
