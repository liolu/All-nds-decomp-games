/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
extern const char data_02093638[];
extern s32 func_02005afc(char *, const char *, ...);
s32 func_01ffe790(String *self, const char *text);

String *func_01ffe934(String *self, s32 value) {
    char text[36];
    func_02005afc(text, data_02093638, value);
    func_01ffe790(self, text);
    return self;
}
