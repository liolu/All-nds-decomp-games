/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02[11];
} Entry18;

s32 func_02073d28(void *arg0, s32 arg1) {
    s32 count;
    s32 i;
    Entry18 *ents;
    s32 n;

    count = 0;
    ents = *(Entry18 **) ((u8 *) arg0 + 0x2F0);
    if (ents != NULL) {
        n = *(s32 *) ((u8 *) arg0 + 0x2F4);
        i = 0;
        if (n > 0) {
            do {
                i++;
                if (arg1 == ents->id) {
                    count++;
                }
                ents++;
            } while (i < n);
        }
    }
    return count;
}
