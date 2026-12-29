/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
/* near start: 3 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

u8 *func_02077388(u8 *, u16);
s32 func_02070088(u8 *, s32, u16, s32);
void func_020761b8(void);

u8 *func_02077414(u32 arg0) {
    u8 *e;

    e = func_02077388(data_0214033c, (u16) arg0);
    if (e[2] == 1 || (e[3] & 0xC0) == 0x80) {
        if (e[3] & 0x80) {
            e[3] = e[3] | 0x40;
        }
        ((Obj *) e)->unk_04 = func_02070088(data_0213afec, 0, (u16) arg0, 1);
        func_020761b8();
    }
    return e;
}
