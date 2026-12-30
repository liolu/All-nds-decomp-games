#include "m2c.h"

typedef struct Speaker {
    u8 pad_0[4];
    s16 unk_4;
} Speaker;

s32 func_020b5248();
void func_0204c744();
void func_020d0710();
void func_020502a8();
extern u8 data_020ffd7c[];
extern u8 data_02100e98[];
extern u8 data_02100fe4[];
extern s16 data_0210bc84;

static inline void Move(s32 p, Speaker *self) {
    self->unk_4 = *(s16 *) p;
    *(s16 *) p  = 0;
}

void func_02064f10(Speaker *self, s32 flag, const char *text) {
    u8 *const font = data_02100fe4;
    char buf[0x40];

    if (flag == 0 || text == NULL) {
        func_0204c744(data_020ffd7c, font, func_020b5248(data_02100e98), 0xFF);
    } else {
        func_020d0710(buf, text);
        func_0204c744(data_020ffd7c, font, buf, 0xFF);
    }
    Move((int) &data_0210bc84, self);
    func_020502a8(data_020ffd7c, 1, 0);
}
