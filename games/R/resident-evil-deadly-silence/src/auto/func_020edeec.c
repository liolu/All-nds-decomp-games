#include "m2c.h"

typedef struct {
    u8 unk_00[0xc210];
    s32 unk_c210;
} Obj;
void func_020edeec(Obj *arg0) {
    u8 *p = (u8 *) arg0 + 0x204;
    s32 i = 0;
    if (arg0->unk_c210 <= 0) {
        return;
    }
    do {
        *p = (u8) i;
        p++;
        i++;
    } while (i < arg0->unk_c210);
}
