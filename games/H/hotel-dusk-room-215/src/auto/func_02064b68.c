#include "m2c.h"

typedef struct ShortText {
    char text[8];
} ShortText;

void func_0204d494();
s32 func_020970d8();
s32 func_0209c134();
void func_020d0424();
void func_020d053c();
extern u8 data_020f51f8[];
extern ShortText data_020f51fc;
extern u8 data_020ff87c[];
extern u8 data_021046b8[];

void func_02064b68(void *self, const char *text) {
    char buf[0x20];

    if (text != NULL) {
        func_0204d494(data_020ff87c, 1, text);
    } else {
        s32 count = func_020970d8(data_021046b8);
        s32 name  = func_0209c134();

        if (count > 0) {
            func_020d0424(buf, name);
            func_020d053c(buf, data_020f51f8);
        } else {
            __memcpy(buf, &data_020f51fc, 8);
        }
        func_0204d494(data_020ff87c, 1, buf);
    }
}
