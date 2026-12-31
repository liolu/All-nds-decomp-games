/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad[0x398]; s32 h[4][8]; } Obj;
extern s32 data_021bca48;
void func_0203c850(s32 *, s32);
void func_02076d8c(Obj *self) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 8; j++) {
            if (self->h[i][j] != -1) {
                func_0203c850(&data_021bca48, self->h[i][j]);
                self->h[i][j] = -1;
            }
        }
    }
}
