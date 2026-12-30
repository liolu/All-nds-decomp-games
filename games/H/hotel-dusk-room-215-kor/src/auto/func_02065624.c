#include "m2c.h"

typedef struct Speaker {
    u8 pad_0[4];
    s16 unk_4;
} Speaker;

s32 func_020b66d8();
void func_0204cb90();
void func_020d0878();
void func_02050770();
extern u8 data_020ffcc0[];
extern u8 data_02100ddc[];
extern u8 data_02100f28[];
extern s16 data_0210c070;

static inline void Move(s32 p, Speaker *self) {
    self->unk_4 = *(s16 *) p;
    *(s16 *) p  = 0;
}

void func_02065624(Speaker *self, s32 flag, const char *text) {
    u8 *const font = data_02100f28;
    char buf[0x40];

    if (flag == 0 || text == NULL) {
        func_0204cb90(data_020ffcc0, font, func_020b66d8(data_02100ddc), 0xFF);
    } else {
        func_020d0878(buf, text);
        func_0204cb90(data_020ffcc0, font, buf, 0xFF);
    }
    Move((int) &data_0210c070, self);
    func_02050770(data_020ffcc0, 1, 0);
}
