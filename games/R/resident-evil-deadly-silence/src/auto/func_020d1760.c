/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1f];
    s8 unk_1f;
    u8 unk_20[0x2c];
    void *unk_4c;
} Obj;

s32 func_020b736c();                                /* extern */
M2C_UNK func_020d0964();                            /* extern */
M2C_UNK func_020d0f74();                            /* extern */
u8 _u32_div_f(s32, M2C_UNK);                     /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020d1760(void) {
    if ((data_0213ad84 == 0) &&
        (func_020d0f74(), func_020d0964(),
         M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) = _u32_div_f(func_020b736c() * 0xB, 0x7F),
         ((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) > 1U))) {
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x40) != 4) {
            ((Obj *) &data_0213b890)->unk_1f = 1;
            return;
        }
        ((Obj *) &data_0213b890)->unk_1f = 0;
    }
}
