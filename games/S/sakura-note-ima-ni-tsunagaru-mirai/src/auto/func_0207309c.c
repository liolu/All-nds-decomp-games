/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 count; u8 pos[3]; } Row;
typedef struct { u8 pad[0x514]; s32 type; } Obj;

void func_0202fc70(void *, s32 *, s32 *, s32 *, u16 *, u16 *);
extern u8 data_020a3e10[];
extern Row data_020a3e4c[];
extern M2C_UNK data_021b19e0;

s32 func_0207309c(Obj *self) {
    s32 touch;
    s32 press;
    s32 release;
    u16 px;
    u16 py;

    func_0202fc70(&data_021b19e0, &touch, &press, &release, &px, &py);
    if (press == 1 && px >= 0x28 && px <= 0xD8) {
        s32 k = data_020a3e10[self->type];
        s32 i;
        for (i = 0; i < data_020a3e4c[k].count; i++) {
            s32 lo = data_020a3e4c[k].pos[i] - 10;
            s32 hi = data_020a3e4c[k].pos[i] + 10;
            if (py >= lo && py <= hi) {
                return i;
            }
        }
    }
    return -1;
}
