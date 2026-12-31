/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad[0x420]; s32 a[6]; s32 x438; s32 x43C; s32 b[6]; s32 c[6]; s32 d[6]; } Obj;
void func_0207ac10(Obj *self) {
    s32 i;
    for (i = 0; i < 6; i++) {
        self->a[i] = 0;
        self->b[i] = -1;
        self->c[i] = -1;
        self->d[i] = -1;
    }
    self->x438 = -1;
    self->x43C = -1;
}
