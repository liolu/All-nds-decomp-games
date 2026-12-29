/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u8 unk_12;
    u8 unk_13;
    u8 unk_14;
} Obj;

void func_02014d74(s32 arg0, u8 arg1) {
    Obj *var_ip;
    s32 var_r3;

    var_ip = (Obj *) (&data_021486e0);
    var_r3 = 0;
    do {
        if ((var_ip->unk_12 != 0) && (var_ip->unk_14 == arg0)) {
            var_ip->unk_12 = arg1;
        }
        var_r3 += 1;
        var_ip = (Obj *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_ip + 0x58));
    } while (var_r3 < 8);
}
