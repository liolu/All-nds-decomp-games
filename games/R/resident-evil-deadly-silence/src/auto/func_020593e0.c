/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;
void func_020b3a44(u8 arg0);

u8 func_020593e0(Obj *arg0) {
    u8 *p = arg0->unk_08;
    u8 r4;
    data_0213daa8 = (s32) (p + 2);
    r4            = p[1];
    func_020b3a44(p[2]);
    return r4;
}
