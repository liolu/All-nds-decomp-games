/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x2a];
    s32 unk_4c;
} Obj;

typedef void (*Fn)(void);

s32 func_020c0148(s32);                             /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */
extern Fn data_02126754[];

void func_020d4c54(void) {
    data_02126754[((Obj *) &data_0213b890)->unk_21]();
    if (((u32) ((Obj *) &data_0213b890)->unk_21 < 1U) && (func_020c0148(((Obj *) &data_0213b890)->unk_4c + 0xBC) == 1)) {
        func_020c4798(2);
    }
}
