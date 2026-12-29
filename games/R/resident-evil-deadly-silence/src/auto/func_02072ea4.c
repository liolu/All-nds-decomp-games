/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf44];
    s32 unk_f44;
} Obj;

s32 func_02072d94();                                /* extern */
M2C_UNK func_02072dc8(s32, s32);                    /* extern */
M2C_UNK func_020abd9c(M2C_UNK);                     /* extern */
s32 func_020add50();                                /* extern */
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;

void func_02072ea4(void) {
    data_027e000c = &data_02144c04;
    func_02072dc8(((Obj *) &data_02143cc0)->unk_f44, func_020add50());
    if (func_02072d94() != 0) {
        func_020abd9c(3);
    }
}
