/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x15];
    s8 unk_15;
} Unk1;

typedef struct {
    u8 unk_00[0x15];
    s8 unk_15;
} Obj;

void *func_02014e00(M2C_UNK);                       /* extern */

void func_020882ac(s8 arg0) {
    Obj *temp_r0;
    Unk1 *temp_r0_2;

    temp_r0 = (Obj *) func_02014e00(3);
    if (temp_r0 != NULL) {
        temp_r0->unk_15 = arg0;
        temp_r0_2       = (Unk1 *) func_02014e00(3);
        if (temp_r0_2 != NULL) {
            temp_r0_2->unk_15 = (s8) (arg0 + 1);
        }
    }
}
