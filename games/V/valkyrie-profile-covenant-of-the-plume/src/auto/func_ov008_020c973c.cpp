/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_ov008_020d1fac(...);
extern s8 *data_020bd660;
extern M2C_UNK data_ov008_020d3624;

void func_ov008_020c973c(u8 *arg0) {
    u8 *end;
    u8 *cur;
    u8 cnt;
    u8 *node;
    s8 **gp;
    s16 sp[4];
    s32 a;
    s32 t;

    gp  = (s8 **) ((s8 **) &data_020bd660);
    cur = (u8 *) (arg0 + 0x30);
    cnt = (u8) (0);
    do {
        node = (u8 *) (*(u8 **) (cur + 0xC));
        end  = (u8 *) (cur + 4);
        for (;;) {
            if (node == end) {
                break;
            }
            sp[0] = *(s16 *) (node + 0x14);
            a     = (s32) (*(s16 *) (node + 0x16));
            sp[1] = (s16) a;
            t     = (s32) (*(s16 *) (node + 0x18));
            a     = (s32) (a + 0x18);
            sp[2] = (s16) t;
            t     = (s32) (*(s16 *) (node + 0x1A) + 0x18);
            sp[1] = (s16) a;
            sp[3] = (s16) t;
            func_ov008_020d1fac(*(s32 *) ((u8 *) *gp + 0x48), (s32) * (s8 *) (node + 0xC), sp);
            node = (u8 *) (*(u8 **) (node + 8));
        }
        cnt = (u8) ((u8) (cnt + 1));
        cur = (u8 *) (cur + 0x14);
    } while ((u32) cnt < 7U);
    func_ov008_020d1fac(*(s32 *) ((u8 *) *gp + 0x48), 0x21, &data_ov008_020d3624);
}
}
