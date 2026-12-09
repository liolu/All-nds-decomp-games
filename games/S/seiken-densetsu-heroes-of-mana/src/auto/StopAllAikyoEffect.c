/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Effect {
    u8 pad[0x14];
    void *buf;
    s32 active;
    struct Effect *next;
} Effect;

extern u8 *data_ov000_0204d468;
void func_0200f8d4(u32, s32, void *);
void func_ov004_020c70f0(s32);

void StopAllAikyoEffect(void) {
    Effect *e;
    Effect **link;
    Effect *next;

    e    = *(Effect **) (data_ov000_0204d468 + 0x778);
    link = (Effect **) (data_ov000_0204d468 + 0x778);
    while (e != NULL) {
        if (e->active != 0) {
            next = e->next;
            func_ov004_020c70f0(e->active);
            *link = next;
        } else {
            if (e->buf != NULL) {
                func_0200f8d4(0, -1, e->buf);
                e->buf = NULL;
            }
            *link = e->next;
            if (e != NULL) {
                func_0200f8d4(0, -1, e);
            }
        }
        e = *link;
    }
}
