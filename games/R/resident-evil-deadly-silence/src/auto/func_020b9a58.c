/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
    s8 unk_1a;
    u8 unk_1b;
    s8 unk_1c;
} Obj;

void func_020b9a58(s32 arg0) {
    ((Obj *) &data_0213acfc)->unk_1a = 1;
    ((Obj *) &data_0213acfc)->unk_18 = 0;
    switch (arg0) {                                 /* irregular */
        case 3:
            ((Obj *) &data_0213acfc)->unk_1c = 6;
            return;
        case 1:
            ((Obj *) &data_0213acfc)->unk_1c = 0;
            return;
        case 2:
            ((Obj *) &data_0213acfc)->unk_1c = 5;
            return;
    }
}
