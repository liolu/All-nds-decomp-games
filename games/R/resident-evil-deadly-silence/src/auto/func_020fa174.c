/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Obj;

M2C_UNK func_020f9b5c(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_020fa174(M2C_UNK arg0, Obj *arg1, M2C_UNK arg2) {
    s32 temp_r1;
    s32 var_ip;
    Unk1 *temp_r0;

    temp_r0 = (Unk1 *) (arg1->unk_08);
    var_ip  = arg1->unk_00;
    temp_r1 = temp_r0->unk_04 << 0xC;
    if (var_ip >= temp_r1) {
        var_ip = temp_r1 - 1;
    } else if (var_ip < 0) {
        var_ip = 0;
    }
    func_020f9b5c(temp_r0, arg2, var_ip, arg0);
}
