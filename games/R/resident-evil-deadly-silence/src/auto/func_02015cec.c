/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Obj;

M2C_UNK func_02015ce0();                            /* extern */

void func_02015cec(Obj *arg0) {
    u8 temp_r2;

    temp_r2      = arg0->unk_06;
    arg0->unk_06 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        func_02015ce0();
    }
}
