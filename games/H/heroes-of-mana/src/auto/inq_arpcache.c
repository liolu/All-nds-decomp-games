/* compiler: 1.2/sp2p3 */
/* near start: 5 diffs with profile "1.2/sp2p3" */
/* near start: 15 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct Ent {
    s32 key;
    u32 a;
    u16 b;
    u16 c;
} Ent;

extern u8 data_ov123_020d9844;
extern s32 data_ov123_020df220;
extern u8 data_ov123_020df230;
extern Ent data_ov123_020df294[];
extern u16 data_ov123_020df29e[];
u64 OS_GetTick(void);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
s32 is_multicast(s32);
s32 CPSi_IsBroadcast(s32);

u8 *inq_arpcache(s32 arg0) {
    u32 i;
    u8 *r;
    s32 saved;
    s32 *p;
    u64 t;
    u16 *q;
    saved = OS_DisableInterrupts();
    r     = 0;
    if (arg0 == 0x7F000001 || arg0 == data_ov123_020df220) {
        r = &data_ov123_020df230;
    } else if (CPSi_IsBroadcast(arg0) != 0 || is_multicast(arg0) != 0) {
        r = &data_ov123_020d9844;
    } else {
        p = &data_ov123_020df294[0].key;
        i = 0;
        do {
            if (arg0 == *p) {
                t                        = OS_GetTick() >> 16;
                data_ov123_020df294[i].c = t;
                r                        = (u8 *) &data_ov123_020df294[i].a;
                break;
            }
            i++;
            p += 3;
        } while (i < 8);
    }
    OS_RestoreInterrupts(saved);
    return r;
}
