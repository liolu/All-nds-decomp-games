/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

typedef s32 (*Fn)(void *);
extern Fn data_0211d280[];

s32 func_02059540(Obj *arg0) {
    u8 k;
    s32 r;

    k = *(u8 *) arg0->unk_08;
    if (k >= 1 && k <= 0xB) {
        r            = data_0211d280[k](arg0);
        arg0->unk_08 = arg0->unk_08 + r;
    }
    return 0;
}
