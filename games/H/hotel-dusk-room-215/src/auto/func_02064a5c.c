#include "m2c.h"

typedef struct Speaker {
    u8 pad_0[4];
    s16 unk_4;
} Speaker;

s32 func_020b4f34();
void func_0204c294();
void func_020d0424();
void func_0204fe28();
extern u8 data_020ff87c[];
extern u8 data_02100998[];
extern u8 data_02100ae4[];
extern s16 data_0210bc04;

static inline void Move(s32 p, Speaker *self) {
    self->unk_4 = *(s16 *) p;
    *(s16 *) p  = 0;
}

void func_02064a5c(Speaker *self, s32 flag, const char *text) {
    u8 *const font = data_02100ae4;
    char buf[0x40];

    if (flag == 0 || text == NULL) {
        func_0204c294(data_020ff87c, font, func_020b4f34(data_02100998), 0xFF);
    } else {
        func_020d0424(buf, text);
        func_0204c294(data_020ff87c, font, buf, 0xFF);
    }
    Move((int) &data_0210bc04, self);
    func_0204fe28(data_020ff87c, 1, 0);
}
