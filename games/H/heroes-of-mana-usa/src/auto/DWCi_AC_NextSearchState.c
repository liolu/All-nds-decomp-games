/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad[0xD0B];
    u8 lo : 4;
    u8 hi : 4;
    u8 pad2[6];
    u8 b12;
    u8 pad3[3];
    u16 h16;
} S;
s32 DWCi_AC_MakeSsidList(s32);
s32 DWCi_AC_StartProbeOrRetry(S *);
s32 DWCi_AC_RetrySearch(S *);
void DWCi_AC_StartSearchState(s32);

s32 DWCi_AC_NextSearchState(S *work, s32 curState) {
    s32 state = curState;
    switch (state) {
        case 3:
            if (work->b12 != 0 || work->h16 != 0) {
                if (DWCi_AC_MakeSsidList(1) != 0) {
                    state = 4;
                } else {
                    state = DWCi_AC_StartProbeOrRetry(work);
                }
            } else {
                if (work->hi >= 1) {
                    state = 6;
                } else {
                    state = DWCi_AC_RetrySearch(work);
                }
            }
            break;
        case 4:
            state = DWCi_AC_StartProbeOrRetry(work);
            break;
        case 5:
            if (work->hi >= 1) {
                state = 6;
            } else {
                state = DWCi_AC_RetrySearch(work);
            }
            break;
    }
    DWCi_AC_StartSearchState(state);
    return state;
}
