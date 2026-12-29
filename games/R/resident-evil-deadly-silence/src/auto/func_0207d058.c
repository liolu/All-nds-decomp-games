/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

s32 func_02088530();                                /* extern */

void func_0207d058(void **arg0) {
    Obj *temp_r1;

    if (func_02088530() != 0) {
        temp_r1         = (Obj *) (*arg0);
        temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
    }
}
