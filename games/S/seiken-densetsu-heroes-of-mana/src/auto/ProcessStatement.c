/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strncmp(u8 *, u8 *, s32);
void ProcessSetData(u8 *, s32);
void ProcessGetData(u8 *, s32);
void ProcessGetPid(u8 *, s32);
void ProcessPlayerAuth(u8 *, s32);
extern u8 data_ov123_020d6c10;
extern u8 data_ov123_020d6c1c;
extern u8 data_ov123_020d6c28;
extern u8 data_ov123_020d6c34;

void ProcessStatement(u8 *a, s32 b) {
    a[b] = 0;
    if (strncmp(a, &data_ov123_020d6c10, 8) == 0) {
        ProcessPlayerAuth(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020d6c1c, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020d6c1c, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020d6c28, 8) == 0) {
        ProcessGetData(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020d6c34, 8) != 0) {
        return;
    }
    ProcessSetData(a, b);
}
