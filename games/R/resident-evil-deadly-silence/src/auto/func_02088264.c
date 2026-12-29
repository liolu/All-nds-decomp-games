/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    s8 unk_16;
} Unk1;

typedef struct {
    u8 unk_00[0x16];
    s8 unk_16;
} Obj;

void *func_02014dac(M2C_UNK, u8);                   /* extern */

void func_02088264(u8 arg0) {
    Obj *temp_r0;
    Unk1 *temp_r0_2;

    temp_r0 = (Obj *) func_02014dac(3, arg0);
    if (temp_r0 != NULL) {
        temp_r0->unk_16 = 1;
        temp_r0_2       = (Unk1 *) (func_02014dac(3, (u8) (arg0 + 1)));
        if (temp_r0_2 != NULL) {
            temp_r0_2->unk_16 = 1;
        }
    }
}
