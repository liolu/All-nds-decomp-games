/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01;
} Obj;

M2C_UNK func_0200d65c();                            /* extern */

void func_020b7d20(void) {
    Obj *temp_ip;
    s32 var_lr;
    u8 temp_r2;

    func_0200d65c();
    var_lr = 0;
    do {
        temp_ip = (Obj *) ((var_lr * 0xC) + (s32) &data_0213ac6c);
        temp_r2 = temp_ip->unk_01;
        var_lr += 1;
        if (temp_r2 != 0) {
            temp_ip->unk_01 = 4;
            temp_ip->unk_00 = 4;
        }
    } while (var_lr < 5);
}
