/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
} Obj;

void func_020b87d4(s32 arg0) {
    if (arg0 <= 0) {
        ((Obj *) &data_027e01ac)->unk_22 = (s16) arg0;
        data_0213acf8                    = arg0 << 5;
        return;
    }
    ((Obj *) &data_027e01ac)->unk_22 = (s16) arg0;
    data_0213acf8                    = (arg0 - 1) << 5;
}
