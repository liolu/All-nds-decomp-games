/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

M2C_UNK func_0200358c(); /* extern */
M2C_UNK func_0200e4c8(); /* extern */
M2C_UNK func_021060b8();     /* extern */

void func_020d54c0(void) {
    s32 var_r1;
    u8 temp_r3;

    if (!(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 3) & 0xF)) {
        func_021060b8(((Obj *) &data_0213b890)->unk_4c + 0x1C, ((Obj *) &data_0213b890)->unk_4c + 0x9C, 0x80);
        temp_r3 = *(u8 *) ((s8 *) &data_021267e8 + (((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 3) >> 4) & 0xF));
        if (temp_r3 & 0x80) {
            var_r1 = 0;
        } else {
            var_r1 = 0x7FFF;
        }
        func_0200e4c8(((Obj *) &data_0213b890)->unk_4c + 0x9C + (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 1) << 5),
                      var_r1,
                      ((Obj *) &data_0213b890)->unk_4c + 0x9C + (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 1) << 5),
                      (u8) (temp_r3 & 0x3F), 0x10);
        func_0200358c(2, ((Obj *) &data_0213b890)->unk_4c + 0x9C, 0xE0, 0x80);
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 3) = (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 3) + 8);
}
