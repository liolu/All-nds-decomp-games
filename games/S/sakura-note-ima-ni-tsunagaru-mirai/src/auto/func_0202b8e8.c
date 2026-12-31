/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
struct String { s32 unk0; char *text; s32 capacity; s32 length; };
typedef struct String String;
extern u8 data_0209362c[];
void func_01ffe6e0(String *self);
void func_01ffe598(String *self);

String *func_0202b8e8(String *self) {
    self->unk0 = (s32) data_0209362c;
    func_01ffe6e0(self);
    func_01ffe598(self);
    return self;
}
