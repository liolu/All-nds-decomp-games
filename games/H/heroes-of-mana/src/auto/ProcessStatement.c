/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strncmp(u8 *, u8 *, s32);
void ProcessSetData(u8 *, s32);
void ProcessGetData(u8 *, s32);
void ProcessGetPid(u8 *, s32);
void ProcessPlayerAuth(u8 *, s32);
extern u8 data_ov123_020db390;
extern u8 data_ov123_020db39c;
extern u8 data_ov123_020db3a8;
extern u8 data_ov123_020db3b4;

void ProcessStatement(u8 *a, s32 b) {
    a[b] = 0;
    if (strncmp(a, &data_ov123_020db390, 8) == 0) {
        ProcessPlayerAuth(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db39c, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db39c, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db3a8, 8) == 0) {
        ProcessGetData(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db3b4, 8) != 0) {
        return;
    }
    ProcessSetData(a, b);
}
