/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x178];
    u8 unk178;
    u8 unk_179[0x17F];
    u8 unk2F8;
} Obj;

s32 func_0208bb28(Obj *);
s32 func_0208c014(Obj *, s32, s32);

s32 func_0208bc58(Obj *arg0, s32 arg1) {
    if (arg0->unk178 == 0) {
        return 0;
    }
    if (arg0->unk2F8 == 0) {
        return 0;
    }
    if (func_0208c014(arg0, func_0208bb28(arg0), arg1) == 0) {
        return 0;
    }
    arg0->unk2F8 = 0;
}
