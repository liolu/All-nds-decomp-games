/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
} Obj;

s32 func_020111fc(void *);

s32 func_020130cc(u8 *arg0, u8 *arg1) {
    ((Obj *) arg1)->unk_00 = 0;
    ((Obj *) arg1)->unk_04 = 0;
    ((Obj *) arg1)->unk_08 = 0;
    ((Obj *) arg1)->unk_0c = 0;
    ((Obj *) arg1)->unk_0e = 0;
    ((Obj *) arg1)->unk_10 = 0;
    arg1[0xE4]             = 0x28;
    ((Obj *) arg1)->unk_12 = 0x3E8;
    if (((u8 *) data_0213ad2c)[9] == 2) {
        ((Obj *) arg1)->unk_00 = -0x320;
        arg1[0xE4]             = 0xA0;
        ((Obj *) arg1)->unk_14 = 0x10;
        ((Obj *) arg1)->unk_0e = -0x2C00;
        arg0[5]                = 6;
    }
    return func_020111fc(arg1);
}
