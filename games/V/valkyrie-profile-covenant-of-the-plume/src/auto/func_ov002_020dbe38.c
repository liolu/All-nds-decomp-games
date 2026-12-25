/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d97d4(s32, u8);
s32 func_ov002_020d9758();
void func_ov002_020cd3a4(void *arg0, s32 arg1, u8 arg2);
extern void *data_020bd660;
extern u8 data_ov002_020f0878;

void func_ov002_020dbe38(s32 arg0) {
    s32 i;
    s32 j;
    u8 *p;
    u8 v;
    void **pd;
    void *g;

    pd = (void **) &data_020bd660;
    for (i = 0; i < 4; i++) {
        j = 0;
        p = &data_ov002_020f0878;
        do {
            if (arg0 == *p) {
                break;
            }
            j += 1;
            p += 0xE;
        } while (j < 6);
        if (j == 6) {
            j = 0;
        }
        v = *((u8 *) &data_ov002_020f0878 + (u16) j * 0xE + (u8) i + 6);
        if (v != 0) {
            if (func_ov002_020d97d4(M2C_FIELD(*pd, s32 *, 0x28), v) == 0) {
                g = *pd;
                func_ov002_020cd3a4(g, func_ov002_020d9758(M2C_FIELD(g, s32 *, 0x28), v), (u8) (v + 0));
            }
        }
    }
}
