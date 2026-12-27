#include "m2c.h"

typedef struct {
    s8 unk_000[0x648];
    s16 unk_648;
} Obj;

s32 func_02097350();
s32 func_0200953c();
extern u8 data_020fd840[];
extern u8 data_021046b8[];

s32 func_0201cdc0(Obj *self) {
    if (func_02097350(data_021046b8) != 0) {
        if (self->unk_648 == 0 && func_0200953c(data_020fd840, 8) != 0 && func_0200953c(data_020fd840, 9) != 0 &&
            func_0200953c(data_020fd840, 2) != 0 && func_0200953c(data_020fd840, 3) != 0 &&
            func_0200953c(data_020fd840, 0) != 0 && func_0200953c(data_020fd840, 1) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    } else {
        if (self->unk_648 == 0 && func_0200953c(data_020fd840, 8) != 0 && func_0200953c(data_020fd840, 9) != 0 &&
            func_0200953c(data_020fd840, 4) != 0 && func_0200953c(data_020fd840, 5) != 0 &&
            func_0200953c(data_020fd840, 6) != 0 && func_0200953c(data_020fd840, 7) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    }
    return 0;
}
