#include "m2c.h"

typedef struct {
    s8 unk_000[0x648];
    s16 unk_648;
} Obj;

s32 func_02097358();
s32 func_02009524();
extern u8 data_020fdd40[];
extern u8 data_02104738[];

s32 func_0201ced0(Obj *self) {
    if (func_02097358(data_02104738) != 0) {
        if (self->unk_648 == 0 && func_02009524(data_020fdd40, 8) != 0 && func_02009524(data_020fdd40, 9) != 0 &&
            func_02009524(data_020fdd40, 2) != 0 && func_02009524(data_020fdd40, 3) != 0 &&
            func_02009524(data_020fdd40, 0) != 0 && func_02009524(data_020fdd40, 1) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    } else {
        if (self->unk_648 == 0 && func_02009524(data_020fdd40, 8) != 0 && func_02009524(data_020fdd40, 9) != 0 &&
            func_02009524(data_020fdd40, 4) != 0 && func_02009524(data_020fdd40, 5) != 0 &&
            func_02009524(data_020fdd40, 6) != 0 && func_02009524(data_020fdd40, 7) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    }
    return 0;
}
