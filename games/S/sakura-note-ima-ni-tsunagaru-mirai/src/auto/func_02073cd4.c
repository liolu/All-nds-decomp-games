/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u16 id; u16 unk_02[11]; } Entry18;
typedef struct { u8 pad[0x2f0]; Entry18 *ents; s32 n; } Obj;
s32 func_02073cd4(Obj *o) {
    s32 max = 0;
    s32 i;
    if (o->ents != NULL) {
        for (i = 0; i < o->n; i++) {
            if (o->ents[i].id > max) max = o->ents[i].id;
        }
    }
    return max + 1;
}
