/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
    u8 unk_1f[0x11];
    u8 *unk_30;
} Obj;

M2C_UNK func_02004c3c();

s32 func_0200470c(void *arg0, s32 arg1) {
    u8 *var_ip;
    s32 var_r3;
    s32 var_r0;

    func_02004c3c();
    var_ip = ((Obj *) arg0)->unk_30;
    var_r0 = -1;
    var_r3 = 0;
    goto check;
loop:
    if (((Unk1 *) var_ip)->unk_05 == 2) {
        if (arg1 == ((Unk1 *) var_ip)->unk_04) {
            var_r0 = var_r3;
            goto end;
        }
    }
    var_r3 += 1;
    var_ip += 8;
check:
    if (var_r3 < (s32) ((Obj *) arg0)->unk_1e) {
        goto loop;
    }
end:
    return var_r0;
}
