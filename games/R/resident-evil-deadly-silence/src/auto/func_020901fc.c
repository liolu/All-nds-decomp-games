/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

void *func_0208fe14();                              /* extern */

void func_020901fc(s32 arg0, s32 arg1) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_0208fe14();
    if (temp_r0 != NULL) {
        if (arg1 != 0) {
            temp_r0->unk_01 = (u8) (temp_r0->unk_01 | 0x80);
            return;
        }
        temp_r0->unk_01 = (u8) (temp_r0->unk_01 & ~0x80);
    }
}
