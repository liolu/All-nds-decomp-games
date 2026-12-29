/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe4];
    s8 unk_e4;
    s8 unk_e5;
} Obj;

M2C_UNK func_0200d470();                            /* extern */

void func_020b778c(void) {
    Obj *temp_r3;
    u32 var_ip;

    func_0200d470();
    var_ip = 0;
    do {
        temp_r3         = (Obj *) ((var_ip * 0xC) + (s32) &data_0213abc4);
        temp_r3->unk_e4 = 4;
        var_ip += 1;
        temp_r3->unk_e5 = 4;
    } while (var_ip < 4U);
}
