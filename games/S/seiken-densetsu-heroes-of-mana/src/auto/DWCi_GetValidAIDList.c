/* compiler: 1.2/sp3 */
/* near start: 2 diffs with profile "1.2/sp3" */
/* near start: 11 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct G {
    u8 pad[0xe];
    u8 n;
    u8 pad2[0x2c1];
    u8 arr[0x20];
    u32 bits;
} G;
extern G *DWCi_GetMatchWork(void);
extern void MI_CpuFill8(void *, s32, s32);
extern u8 data_ov123_020dcdc8[];

s32 DWCi_GetValidAIDList(u8 **out) {
    s32 i;
    u8 *p;
    s32 t;
    s32 m;
    G *g;
    if (DWCi_GetMatchWork() == NULL) {
        return 0;
    }
    MI_CpuFill8(data_ov123_020dcdc8, 0, 0x20);
    i = 0;
    if ((s32) DWCi_GetMatchWork()->n >= 0) {
        p = data_ov123_020dcdc8;
        do {
            g = DWCi_GetMatchWork();
            t = g->bits & (1 << (*(u8 *) (((u8 *) DWCi_GetMatchWork()) + i + 0x2d0)));
            if (t != 0) {
                *p = *(u8 *) (((u8 *) DWCi_GetMatchWork()) + i + 0x2d0);
                i++;
                p++;
                if (i > DWCi_GetMatchWork()->n) {
                    break;
                }
            } else {
                break;
            }
        } while (1);
    }
    *out = data_ov123_020dcdc8;
    return DWCi_GetMatchWork()->n + 1;
}
