/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
s32 func_01ffe958(char *dst, f32 value);
s32 func_01ffe7cc(String *self, const char *text);

String *func_01ffe9e8(String *self, f32 value) {
    char text[64];
    func_01ffe958(text, value);
    func_01ffe7cc(self, text);
    return self;
}
