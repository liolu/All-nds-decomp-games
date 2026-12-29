/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa1];
    u8 unk_a1;
    u8 unk_a2;
} Obj;

M2C_UNK func_020ac214(M2C_UNK);                     /* extern */

void func_020ba5b4(void) {
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    temp_r0 = ((Obj *) data_027e000c)->unk_a1;
    switch (temp_r0) {                              /* irregular */
        case 3:
        case 7:
            temp_r0_2 = ((Obj *) data_027e000c)->unk_a2;
            if ((temp_r0_2 == 7) || (temp_r0_2 == 0x15)) {
                func_020ac214(0);
                return;
            }
            return;
        case 8:
            temp_r0_3 = ((Obj *) data_027e000c)->unk_a2;
            if ((temp_r0_3 == 7) || (temp_r0_3 == 0x11)) {
                func_020ac214(1);
            }
            break;
    }
}
