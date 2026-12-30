#include "m2c.h"

typedef struct {
    s8 unk_000[0x64c];
    s16 unk_648;
} Obj;

s32 func_02098c64();
s32 func_02009514();
extern u8 data_020fdc80[];
extern u8 data_02104afc[];

s32 func_0201d704(Obj *self) {
    if (func_02098c64(data_02104afc) != 0) {
        if (self->unk_648 == 0 && func_02009514(data_020fdc80, 8) != 0 && func_02009514(data_020fdc80, 9) != 0 &&
            func_02009514(data_020fdc80, 2) != 0 && func_02009514(data_020fdc80, 3) != 0 &&
            func_02009514(data_020fdc80, 0) != 0 && func_02009514(data_020fdc80, 1) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    } else {
        if (self->unk_648 == 0 && func_02009514(data_020fdc80, 8) != 0 && func_02009514(data_020fdc80, 9) != 0 &&
            func_02009514(data_020fdc80, 4) != 0 && func_02009514(data_020fdc80, 5) != 0 &&
            func_02009514(data_020fdc80, 6) != 0 && func_02009514(data_020fdc80, 7) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    }
    return 0;
}
