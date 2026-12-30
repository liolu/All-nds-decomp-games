#include "m2c.h"

typedef struct ShortText {
    char text[8];
} ShortText;

void func_0204e0fc();
s32 func_02098a88();
s32 func_0209dc78();
void func_020d25cc();
void func_020d26e4();
extern u8 data_020f7934[];
extern ShortText data_020f7938;
extern u8 data_02102d5c[];
extern u8 data_02107b98[];

void func_02065a58(void *self, const char *text) {
    char buf[0x20];

    if (text != NULL) {
        func_0204e0fc(data_02102d5c, 1, text);
    } else {
        s32 count = func_02098a88(data_02107b98);
        s32 name  = func_0209dc78();

        if (count > 0) {
            func_020d25cc(buf, name);
            func_020d26e4(buf, data_020f7934);
        } else {
            __memcpy(buf, &data_020f7938, 8);
        }
        func_0204e0fc(data_02102d5c, 1, buf);
    }
}
