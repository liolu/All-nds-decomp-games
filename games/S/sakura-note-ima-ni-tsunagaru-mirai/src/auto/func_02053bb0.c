/* compiler: dsi/1.1 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x3228];
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Ent;

void func_02053bb0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Ent *ent;
    s32 i;

    if (arg4 == 0) {
        for (i = 0; i < 0x20; i++) {
            ent = (Ent *) ((u8 *) arg0 + i * 8);
            if (arg1 == ent->a && arg2 == ent->b) {
                M2C_FIELD(arg0, s32 *, 0x3224) -= 1;
                ent->a = 0;
                ent->b = 0;
                ent->c = 0;
                ent->d = 0;
                return;
            }
        }
    } else {
        for (i = 0; i < 0x20; i++) {
            ent = (Ent *) ((u8 *) arg0 + i * 8);
            if (ent->d == 0) {
                M2C_FIELD(arg0, s32 *, 0x3224) += 1;
                ent->a = arg1;
                ent->b = arg2;
                ent->c = arg3;
                ent->d = arg4;
                return;
            }
        }
    }
}
