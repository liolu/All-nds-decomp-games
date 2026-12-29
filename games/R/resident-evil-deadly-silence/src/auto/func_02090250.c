/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Obj;

void *func_0208fe14();                              /* extern */

void func_02090250(s32 arg0, u32 arg1) {
    u8 temp_r1;
    Obj *temp_r0;

    temp_r0 = (Obj *) func_0208fe14();
    if (temp_r0 != NULL) {
        temp_r1 = temp_r0->unk_03;
        if (arg1 <= (u32) temp_r1) {
            temp_r0->unk_03 = (u8) (temp_r1 & 0xF);
            temp_r0->unk_03 = (u8) (temp_r0->unk_03 | (arg1 * 0x10));
        }
    }
}
