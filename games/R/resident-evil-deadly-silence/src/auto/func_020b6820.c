/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_020b78fc();

s32 func_020b6820(s32 arg0) {
    s32 var_r0;
    u16 *var_r3;
    u16 temp_r2;

    var_r3 = &data_021230b0;
    var_r0 = 1;
loop_1:
    temp_r2 = *var_r3;
    var_r3  = (u16 *) ((s8 *) var_r3 + 2);
    if (temp_r2 != 0) {
        if (temp_r2 == arg0) {
            var_r0 = 0;
        } else {
            goto loop_1;
        }
    }
    func_020b78fc(var_r0, arg0, temp_r2);
    ((Obj *) &data_0213bdcc)->unk_44 = (s32) (((Obj *) &data_0213bdcc)->unk_44 | 0x20000);
    return (s32) &data_0213bdcc;
}
