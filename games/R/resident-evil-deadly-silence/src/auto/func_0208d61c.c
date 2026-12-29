/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb];
    s8 unk_0b;
    u8 unk_0c[0x84];
    u8 unk_90;
} Obj;

M2C_UNK func_02076e50();                            /* extern */

void func_0208d61c(Obj *arg0) {
    if (arg0->unk_90 != 4) {
        arg0->unk_0b = 0;
        func_02076e50(arg0);
        arg0->unk_90 = 4U;
    }
}
