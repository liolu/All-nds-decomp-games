/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01[0xf];
    void *unk_10;
} Obj;

M2C_UNK func_020c0070(void *, void *);              /* extern */

void func_020c0090(Obj *arg0) {
    u8 temp_r2;
    Unk1 *temp_r1;
    void *var_r1;

    arg0->unk_00 = (u8) (arg0->unk_00 - 1);
    if (arg0->unk_00 == 0) {
        temp_r1 = (Unk1 *) (arg0->unk_10);
        temp_r2 = temp_r1->unk_02;
        var_r1  = (u8 *) temp_r1 + 4;
        if (temp_r2 != 0) {
            var_r1 -= temp_r2 * 4;
        }
        func_020c0070(arg0, var_r1);
    }
}
