/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad[0x398]; s32 h[4][8]; } Obj;
void func_02076b70(Obj *self) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 8; j++) {
            self->h[i][j] = -1;
        }
    }
}
