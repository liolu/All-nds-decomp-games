/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Dat59 {
    u8 pad_00[3];
    u8 shift;
    s32 f04;
    u8 pad_08[8];
    u8 scale;
    u8 pad_11[0x0F];
    s32 *f20;
    u8 pad_24[4];
    s32 *f28;
} Dat59;

extern Dat59 *data_020b8b9c;
void func_02053d64(s32 arg0, s32 arg1) {
    s32 i;
    Dat59 **pd = &data_020b8b9c;
    u8 *p;

    i          = 0;
    p          = (u8 *) ((*pd)->scale * arg0 + (*pd)->f04);
    (*pd)->f20 = (*pd)->f28;
    if (arg1 <= 0) {
        return;
    }
    do {
        (*pd)->f28[i] = ((s8) p[0] << 16 | p[1] << 8 | p[2]) << (*pd)->shift;
        i++;
        p += 3;
    } while (i < arg1);
}
