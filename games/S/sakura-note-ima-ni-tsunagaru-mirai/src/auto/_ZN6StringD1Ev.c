/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct { void *vtable; char *str; s32 cap; s32 len; } String;
extern void *data_0209362c[];
void func_01ffe6e0(String *self);

/* Destructor: frees the text. */
String *_ZN6StringD1Ev(String *self) {
    self->vtable = data_0209362c;
    func_01ffe6e0(self);
    return self;
}
