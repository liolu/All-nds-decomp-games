/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12];
    u8 unk_12;
    u8 unk_13[0x4];
    u8 unk_17;
    u8 unk_18;
    u8 unk_19;
} Obj;

M2C_UNK func_020147b8(void *);                      /* extern */
M2C_UNK func_02014864();                            /* extern */
M2C_UNK func_02014c0c(void *);                      /* extern */
M2C_UNK func_02090450(u8);                          /* extern */

void func_020148b4(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->unk_19;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02014864(arg0);
        /* fallthrough */
        case 1:
            if (arg0->unk_12 != 0xFF) {
                func_020147b8(arg0);
                return;
            }
        default:
            func_02090450(arg0->unk_17);
            func_02014c0c(arg0);
            return;
    }
}
