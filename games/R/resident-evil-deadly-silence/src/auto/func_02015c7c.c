/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06[0x8];
    u16 unk_0e;
} Obj;

M2C_UNK func_02015ce0();                            /* extern */

void func_02015c7c(Obj *arg0) {
    u8 temp_r2;

    if (arg0->unk_0e == 6) {
        arg0->unk_0e = 0x8006U;
    } else {
        arg0->unk_0e = 6U;
    }
    temp_r2      = arg0->unk_05;
    arg0->unk_05 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        func_02015ce0();
    }
}
