/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0xc];
    u32 t;
} E;
typedef struct {
    u8 pad[0x60];
    void *list;
} O;
extern s32 ArrayLength(void *);
extern E *ArrayNth(void *, s32);
extern s32 gti2ResendMessage(O *, E *);
s32 gti2SendRetries(O *o, u32 now) {
    s32 i;
    s32 n = ArrayLength(o->list);
    for (i = 0; i < n; i++) {
        E *e = ArrayNth(o->list, i);
        if (now - e->t > 1000) {
            if (gti2ResendMessage(o, e) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
