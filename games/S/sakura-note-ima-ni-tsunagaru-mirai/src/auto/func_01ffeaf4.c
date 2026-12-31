/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
s32 func_01ffe7cc(String *self, const char *text);

String *func_01ffeaf4(String *self, const char *text) {
    func_01ffe7cc(self, text);
    return self;
}
