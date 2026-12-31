/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
extern const char data_02093634[];
extern s32 func_02005afc(char *, const char *, ...);
s32 func_01ffe7cc(String *self, const char *text);

String *func_01ffe8fc(String *self, s32 value) {
    char text[36];
    func_02005afc(text, data_02093634, value);
    func_01ffe7cc(self, text);
    return self;
}
