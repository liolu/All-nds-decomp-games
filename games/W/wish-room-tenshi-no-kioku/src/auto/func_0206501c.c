#include "m2c.h"

typedef struct ShortText {
    char text[8];
} ShortText;

void func_0204d914();
s32 func_020970e0();
s32 func_0209c13c();
void func_020d0710();
void func_020d0828();
extern u8 data_020f4f3c[];
extern ShortText data_020f4f40;
extern u8 data_020ffd7c[];
extern u8 data_02104738[];

void func_0206501c(void *self, const char *text) {
    char buf[0x20];

    if (text != NULL) {
        func_0204d914(data_020ffd7c, 1, text);
    } else {
        s32 count = func_020970e0(data_02104738);
        s32 name  = func_0209c13c();

        if (count > 0) {
            func_020d0710(buf, name);
            func_020d0828(buf, data_020f4f3c);
        } else {
            __memcpy(buf, &data_020f4f40, 8);
        }
        func_0204d914(data_020ffd7c, 1, buf);
    }
}
