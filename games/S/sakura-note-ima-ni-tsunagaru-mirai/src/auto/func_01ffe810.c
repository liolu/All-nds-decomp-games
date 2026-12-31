/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
extern char *func_02005cb8(char *, const char *);
extern char *func_02005d80(char *, const char *, u32);

/* String::CopyTo */
s32 func_01ffe810(String *self, char *dst, s32 size) {
    if (self->text == 0 || dst == 0) {
        return 0;
    }
    if (size < 0) {
        func_02005cb8(dst, self->text);
    } else {
        func_02005d80(dst, self->text, size - 1);
    }
    return 1;
}
