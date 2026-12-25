/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02082030();
extern void *data_020bd660;

void func_ov006_020d52e8(u8 *arg0) {
    u8 *out;
    s32 i     = 0;
    void **gp = (void **) &data_020bd660;
    u8 *p8    = arg0 + 0x100;
    s32 count;

    *(u16 *) (p8 + 0x18)    = 0x10;
    *(u8 **) (arg0 + 0x114) = arg0 + 0xD4;
    *(u16 *) (p8 + 0x1A)    = (u16) * (u32 *) ((u8 *) *gp + 0x3BC);
    out                     = *(u8 **) (arg0 + 0x114);
    count                   = *(u16 *) (p8 + 0x1A);
    if (count <= 0) {
        return;
    }
    do {
        u8 *g  = (u8 *) *gp;
        u8 idx = g[0x3A4 + i];
        void *obj;
        u8 *q;
        if (idx == 0) {
            obj = 0;
        } else {
            obj = *(void **) ((u8 *) g + idx * 4 + 0x38);
        }
        q                  = *(u8 **) ((u8 *) obj + 0x44);
        out[0]             = idx;
        out[1]             = q[0x104];
        *(s16 *) (out + 2) = (s16) func_02082030(*(void **) ((u8 *) *gp + 0x1C), *(u16 *) (q + 0x76));
        i++;
        out += 4;
    } while (i < *(u16 *) (p8 + 0x1A));
}
