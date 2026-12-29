/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
    u8 unk_20[0x2c];
    s32 unk_4c;
} Obj;

M2C_UNK func_020c0110(s32);                         /* extern */
M2C_UNK func_020c5b48();                            /* extern */

void func_020c5cd0(void) {
    if (((Obj *) &data_0213b890)->unk_1f == 1) {
        func_020c5b48();
        *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
        func_020c0110(((Obj *) &data_0213b890)->unk_4c + 0x2FC);
        func_020c0110(((Obj *) &data_0213b890)->unk_4c + 0x314);
    }
}
