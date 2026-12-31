/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
extern u32 func_02005c9c(const char *);

s32 func_01ffe87c(String *self, u32 length) {
    if (self->text == 0) {
        return 0;
    }
    if (func_02005c9c(self->text) >= length) {
        return 1;
    }
    return 0;
}
