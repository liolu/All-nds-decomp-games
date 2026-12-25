/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 key;
    u8 unk_04[0xC];
    s32 a;
    s32 b;
    u8 unk_18[0x8];
} Ent4;

void func_0206a704(Ent4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;

    i = 0;
    do {
        if (arg1 == arg0[i].key) {
            arg0[i].a = arg2;
            arg0[i].b = arg3;
        }
        i++;
    } while (i < 0x20);
}
