#include "m2c.h"

typedef struct Speaker {
    u8 pad_0[4];
    s16 unk_4;
} Speaker;

s32 func_020b6f28();
void func_0204cefc();
void func_020d25cc();
void func_02050ad4();
extern u8 data_02102d5c[];
extern u8 data_02103e78[];
extern u8 data_02103fc4[];
extern s16 data_0210f10c;

static inline void Move(s32 p, Speaker *self) {
    self->unk_4 = *(s16 *) p;
    *(s16 *) p  = 0;
}

void func_0206594c(Speaker *self, s32 flag, const char *text) {
    u8 *const font = data_02103fc4;
    char buf[0x40];

    if (flag == 0 || text == NULL) {
        func_0204cefc(data_02102d5c, font, func_020b6f28(data_02103e78), 0xFF);
    } else {
        func_020d25cc(buf, text);
        func_0204cefc(data_02102d5c, font, buf, 0xFF);
    }
    Move((int) &data_0210f10c, self);
    func_02050ad4(data_02102d5c, 1, 0);
}
