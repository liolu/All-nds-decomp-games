/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strncmp(u8 *, u8 *, s32);
void ProcessSetData(u8 *, s32);
void ProcessGetData(u8 *, s32);
void ProcessGetPid(u8 *, s32);
void ProcessPlayerAuth(u8 *, s32);
extern u8 data_ov123_020db370;
extern u8 data_ov123_020db37c;
extern u8 data_ov123_020db388;
extern u8 data_ov123_020db394;

void ProcessStatement(u8 *a, s32 b) {
    a[b] = 0;
    if (strncmp(a, &data_ov123_020db370, 8) == 0) {
        ProcessPlayerAuth(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db37c, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db37c, 9) == 0) {
        ProcessGetPid(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db388, 8) == 0) {
        ProcessGetData(a, b);
        return;
    }
    if (strncmp(a, &data_ov123_020db394, 8) != 0) {
        return;
    }
    ProcessSetData(a, b);
}
