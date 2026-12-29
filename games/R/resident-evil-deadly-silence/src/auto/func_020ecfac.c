#include "m2c.h"

typedef struct {
    u8 unk_00[0x18414];
    s32 unk_18414;
} Obj;

void func_020ecfac(Obj *arg0) {
    *(s32 *) ((u8 *) arg0 + arg0->unk_18414 * 0xC208 + 0xC204) = 0;
    arg0->unk_18414                                            = (arg0->unk_18414 + 1) % 2;
}
