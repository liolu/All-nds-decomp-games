/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    u8 unk_07;
} Obj;

M2C_UNK func_02016a94();                            /* extern */

void func_02017a68(Obj *arg0) {
    u8 temp_r2;

    temp_r2      = arg0->unk_07;
    arg0->unk_07 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        func_02016a94();
    }
}
