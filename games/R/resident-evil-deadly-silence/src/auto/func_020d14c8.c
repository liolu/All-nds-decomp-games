/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s8 unk_1c;
    u8 unk_1d;
    u8 unk_1e;
    u8 unk_1f;
    u8 unk_20[0x2c];
    void *unk_4c;
} Obj;

M2C_UNK func_020d0ad0();                            /* extern */
M2C_UNK func_020d1614(M2C_UNK);                     /* extern */

void func_020d14c8(void) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x45);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x45) = 1U;
            ((Obj *) &data_0213b890)->unk_1c                        = 1;
            return;
        case 1:
            if (((Obj *) &data_0213b890)->unk_1f == 1) {
                if (((Obj *) &data_0213b890)->unk_1d != 0) {
                    ((Obj *) &data_0213b890)->unk_1d = (u8) (((Obj *) &data_0213b890)->unk_1d - 1);
                    return;
                }
                ((Obj *) &data_0213b890)->unk_1c = 1;
                func_020d0ad0();
                if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xEE) == 0x3E8) {
                    func_020d1614(2);
                    return;
                }
            } else {
                func_020d1614(3);
                return;
            }
            break;
    }
}
