/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u32 pad : 19;
    u32 neg : 1;
    u32 amt : 6;
    u32 pad1 : 6;
} Sub;
typedef struct {
    u8 pad[4];
    Sub s;
} E;
extern u8 *data_02038538;
void RagTimeSetToX(void *obj, s32 v);
void SetATTACK_RagTime(u8 *obj) {
    E *p2;
    u16 idx;
    u32 r3;
    s32 var;
    s32 e0;

    idx = *(u16 *) (obj + 0xd6);
    r3  = *(u32 *) (*(u8 **) (data_02038538 + 8) + idx * 0x14 + 0x18);
    p2  = *(E **) (obj + 0xe8);
    if (p2 != NULL && idx != 0) {
        if (p2->s.neg) {
            var = (s32) (r3 >> 0x13) - (s32) p2->s.amt;
        } else {
            var = (s32) (r3 >> 0x13) + (s32) p2->s.amt;
        }
        e0 = *(s32 *) (obj + 0xe0);
        if (var < 0) {
            var = 0;
        }
        if (e0 & 2) {
            var = var >> 1;
        }
        if (e0 & 0x10) {
            var = var << 1;
        }
        RagTimeSetToX(obj, var);
    }
}
