/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    u8 unk_30;
    u8 unk_31;
} Obj;

s32 func_0208495c();                                /* extern */

u8 func_020849ac(Obj *arg0) {
    if ((u32) arg0->unk_30 >= 0x10U) {
        return 0xFFU;
    }
    return ((struct {
               u8 p[8];
               u8 v[1];
           } *) (func_0208495c()))
        ->v[arg0->unk_31];
}
