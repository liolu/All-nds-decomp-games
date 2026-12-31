/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
extern u32 func_02005c9c(const char *);
extern char *func_02005dd0(char *, const char *);
s32 func_01ffe710(String *self, s32 size);

/* String::Append(const char *) */
s32 func_01ffe7cc(String *self, const char *text) {
    s32 size;
    if (text == 0) {
        return 0;
    }
    size = self->length + func_02005c9c(text) + 1;
    if (size > self->capacity) {
        if (func_01ffe710(self, size) == 0) {
            return 0;
        }
    }
    func_02005dd0(self->text, text);
    self->length = size - 1;
    return 1;
}
