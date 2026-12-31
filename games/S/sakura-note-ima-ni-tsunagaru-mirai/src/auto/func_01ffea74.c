/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
extern s32 func_02005e00(const char *, const char *);

s32 func_01ffea74(String *self, const char *text) {
    if (self->text == 0 || text == 0) {
        return 0;
    }
    if (func_02005e00(self->text, text) >= 0) {
        return 1;
    }
    return 0;
}
