/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10C];
    u8 state;
    u8 unk_10D[3];
    s32 unk_110;
} Obj020747d0;

void func_02073554(s32 a, Obj020747d0 *b);
void func_02073af0(s32 a, Obj020747d0 *b);

void func_020747d0(Obj020747d0 *arg0) {
    switch (arg0->state) {
        case 0:
            func_02073554(arg0->unk_110, arg0);
            break;
        case 3:
        case 6:
            func_02073af0(arg0->unk_110, arg0);
            break;
    }
}
