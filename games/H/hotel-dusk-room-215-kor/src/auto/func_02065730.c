#include "m2c.h"

typedef struct ShortText {
    char text[8];
} ShortText;

void func_0204dd90();
s32 func_020989ec();
s32 func_0209dbe0();
void func_020d0878();
void func_020d0990();
extern u8 data_020f5398[];
extern ShortText data_020f539c;
extern u8 data_020ffcc0[];
extern u8 data_02104afc[];

void func_02065730(void *self, const char *text) {
    char buf[0x20];

    if (text != NULL) {
        func_0204dd90(data_020ffcc0, 1, text);
    } else {
        s32 count = func_020989ec(data_02104afc);
        s32 name  = func_0209dbe0();

        if (count > 0) {
            func_020d0878(buf, name);
            func_020d0990(buf, data_020f5398);
        } else {
            __memcpy(buf, &data_020f539c, 8);
        }
        func_0204dd90(data_020ffcc0, 1, buf);
    }
}
