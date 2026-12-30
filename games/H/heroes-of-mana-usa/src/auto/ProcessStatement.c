/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strncmp(u8 *, u8 *, s32);
void ProcessSetData(u8 *, s32);
void ProcessGetData(u8 *, s32);
void ProcessGetPid(u8 *, s32);
void ProcessPlayerAuth(u8 *, s32);
extern u8 kStatsKeyPauthr;
extern u8 kStatsKeyGetpidr;
extern u8 kStatsKeyGetpdr;
extern u8 kStatsKeySetpdr;

void ProcessStatement(u8 *a, s32 b) {
    a[b] = 0;
    if (strncmp(a, &kStatsKeyPauthr, 8) == 0) {
        ProcessPlayerAuth(a, b);
        return;
    }
    if (strncmp(a, &kStatsKeyGetpidr, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &kStatsKeyGetpidr, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &kStatsKeyGetpdr, 8) == 0) {
        ProcessGetData(a, b);
        return;
    }
    if (strncmp(a, &kStatsKeySetpdr, 8) != 0) {
        return;
    }
    ProcessSetData(a, b);
}
