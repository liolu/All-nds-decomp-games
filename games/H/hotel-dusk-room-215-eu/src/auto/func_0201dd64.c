#include "m2c.h"

typedef struct {
    s8 unk_000[0x64c];
    s16 unk_648;
} Obj;

s32 func_02098d00();
s32 func_020095d0();
extern u8 data_02100d20[];
extern u8 data_02107b98[];

s32 func_0201dd64(Obj *self) {
    if (func_02098d00(data_02107b98) != 0) {
        if (self->unk_648 == 0 && func_020095d0(data_02100d20, 8) != 0 && func_020095d0(data_02100d20, 9) != 0 &&
            func_020095d0(data_02100d20, 2) != 0 && func_020095d0(data_02100d20, 3) != 0 &&
            func_020095d0(data_02100d20, 0) != 0 && func_020095d0(data_02100d20, 1) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    } else {
        if (self->unk_648 == 0 && func_020095d0(data_02100d20, 8) != 0 && func_020095d0(data_02100d20, 9) != 0 &&
            func_020095d0(data_02100d20, 4) != 0 && func_020095d0(data_02100d20, 5) != 0 &&
            func_020095d0(data_02100d20, 6) != 0 && func_020095d0(data_02100d20, 7) != 0) {
            self->unk_648 = 1;
            return 1;
        }
    }
    return 0;
}
