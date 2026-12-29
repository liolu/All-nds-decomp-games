/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
} Obj;

M2C_UNK func_020a755c();                            /* extern */

void func_020a78b0(Obj *arg0) {
    if (arg0->unk_91 == 0) {
        func_020a755c(arg0);
    }
}
