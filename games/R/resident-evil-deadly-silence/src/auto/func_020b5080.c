/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x23c];
    s8 unk_23c;
    s8 unk_23d;
    s8 unk_23e;
    s8 unk_23f;
    u8 unk_240[0x5];
    s8 unk_245;
} Obj;

void func_020b5080(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((Obj *) &data_0213daa8)->unk_23c = (s8) arg0;
    ((Obj *) &data_0213daa8)->unk_23d = (s8) arg1;
    ((Obj *) &data_0213daa8)->unk_23e = (s8) arg2;
    ((Obj *) &data_0213daa8)->unk_23f = (s8) arg3;
    if (((Unk1 *) &data_02143cc0)->unk_fda == 0) {
        ((Obj *) &data_0213daa8)->unk_245  = 1;
        ((Unk1 *) &data_02143cc0)->unk_fda = 1U;
    }
}
