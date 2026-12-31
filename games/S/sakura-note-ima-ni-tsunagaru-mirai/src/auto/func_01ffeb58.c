/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
s32 func_01ffe80c(String *self);

s64 func_01ffeb58(s64 value, String *text) {
    return value + func_01ffe80c(text);
}
