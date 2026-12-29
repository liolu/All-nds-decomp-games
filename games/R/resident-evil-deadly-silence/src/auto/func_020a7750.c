/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

M2C_UNK func_020a7184();                            /* extern */
M2C_UNK func_020a76e4(void *);                      /* extern */

void func_020a7750(Obj *arg0) {
    func_020a7184();
    if ((u32) arg0->unk_92 <= 0x11U) {
        func_020a76e4(arg0);
    }
}
