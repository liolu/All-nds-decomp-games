/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0xf];
    u8 unk_a2;
} Obj;

M2C_UNK func_02020940(void *);                      /* extern */
M2C_UNK func_02020978(void *);                      /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_02020a4c(Obj *arg0) {
    u8 temp_r4;

    temp_r4 = arg0->unk_a2;
    func_02075738(1, 0x80);
    arg0->unk_a2 = temp_r4;
    if (arg0->unk_92 == 0) {
        func_02020978(arg0);
        return;
    }
    func_02020940(arg0);
}
